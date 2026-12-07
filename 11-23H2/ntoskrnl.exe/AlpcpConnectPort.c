/*
 * XREFs of AlpcpConnectPort
 * Callers:
 *     NtAlpcConnectPort
 *     NtAlpcConnectPortEx
 * Callees:
 *     __security_check_cookie
 *     AlpcpCreateClientPort
 *     AlpcpProcessConnectionRequest
 *     KeLeaveCriticalRegionThread
 *     memset
 *     NtClose
 *     ObfDereferenceObject
 *     SeCaptureSecurityDescriptor
 *     SeCaptureSid
 *     SeReleaseSecurityDescriptor
 *     SeReleaseSid
 */

__int64 __fastcall AlpcpConnectPort(
        HANDLE *a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        int a6,
        void *a7,
        void *Src,
        unsigned __int64 a9,
        unsigned __int64 *a10,
        __int64 a11,
        int *a12,
        LARGE_INTEGER *a13)
{
  __int64 v14; // r8
  __int64 v15; // r9
  struct _KTHREAD *CurrentThread; // rax
  char PreviousMode; // si
  unsigned __int64 v18; // rdx
  __int64 v19; // rcx
  _QWORD *v20; // rdi
  int v21; // ebx
  int v23; // [rsp+20h] [rbp-158h]
  int ClientPort; // [rsp+64h] [rbp-114h]
  PVOID Object[3]; // [rsp+68h] [rbp-110h] BYREF
  HANDLE Handle; // [rsp+80h] [rbp-F8h] BYREF
  __int64 v27; // [rsp+88h] [rbp-F0h] BYREF
  void *v28; // [rsp+90h] [rbp-E8h] BYREF
  __int64 v29; // [rsp+98h] [rbp-E0h]
  __int64 v30; // [rsp+A0h] [rbp-D8h]
  unsigned __int64 v31; // [rsp+A8h] [rbp-D0h]
  LARGE_INTEGER *v32; // [rsp+B0h] [rbp-C8h]
  int *v33; // [rsp+B8h] [rbp-C0h]
  unsigned __int64 v34; // [rsp+C0h] [rbp-B8h]
  unsigned __int64 *v35; // [rsp+C8h] [rbp-B0h]
  HANDLE *v36; // [rsp+D0h] [rbp-A8h]
  _OWORD v37[5]; // [rsp+E0h] [rbp-98h] BYREF

  v29 = a4;
  v30 = a3;
  v31 = a2;
  v36 = a1;
  Object[1] = a7;
  Object[2] = Src;
  v35 = a10;
  v34 = a11;
  v33 = a12;
  v32 = a13;
  Object[0] = 0LL;
  Handle = 0LL;
  memset(v37, 0, 0x48uLL);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v27 = (__int64)Src;
  v28 = a7;
  if ( !PreviousMode )
  {
    if ( a5 )
    {
      v37[0] = *(_OWORD *)a5;
      v37[1] = *(_OWORD *)(a5 + 16);
      v37[2] = *(_OWORD *)(a5 + 32);
      v37[3] = *(_OWORD *)(a5 + 48);
      *(_QWORD *)&v37[4] = *(_QWORD *)(a5 + 64);
    }
    goto LABEL_15;
  }
  v18 = 0x7FFFFFFF0000LL;
  v19 = 0x7FFFFFFF0000LL;
  if ( (unsigned __int64)a1 < 0x7FFFFFFF0000LL )
  {
    v19 = (__int64)a1;
  }
  *(_QWORD *)v19 = *(_QWORD *)v19;
  if ( a5 )
  {
    if ( a5 < 0x7FFFFFFF0000LL )
    {
      v18 = a5;
    }
    v37[0] = *(_OWORD *)v18;
    v37[1] = *(_OWORD *)(v18 + 16);
    v37[2] = *(_OWORD *)(v18 + 32);
    v37[3] = *(_OWORD *)(v18 + 48);
    *(_QWORD *)&v37[4] = *(_QWORD *)(v18 + 64);
  }
  if ( !Src || (ClientPort = SeCaptureSid((char *)Src, PreviousMode, v14, v15, v23, 1, (PSID *)&v27), ClientPort >= 0) )
  {
    if ( !a7 || (ClientPort = SeCaptureSecurityDescriptor((__int64)a7, PreviousMode, 1, 0, &v28), ClientPort >= 0) )
    {
LABEL_15:
      ClientPort = AlpcpCreateClientPort(
                     (__int64 *)&Handle,
                     Object,
                     a6 & 0xFFFF0000,
                     v31,
                     v30,
                     v29,
                     (_QWORD *)((unsigned __int64)v37 & -(__int64)(a5 != 0)),
                     v28,
                     (void *)v27,
                     0LL,
                     0);
      if ( ClientPort >= 0 )
      {
        v20 = Object[0];
        v21 = AlpcpProcessConnectionRequest((__int64)Object[0], a6 & 0xFFFF0000, a9, v35, v34, v33, v32, PreviousMode);
        ClientPort = v21;
        if ( v21 == -1073741759 && (v20[52] & 0x100) != 0 )
        {
          *a1 = (HANDLE)v20[7];
        }
        if ( !v21 )
        {
          *a1 = Handle;
        }
        ObfDereferenceObject(v20);
        if ( v21 )
        {
          NtClose(Handle);
        }
      }
    }
  }
  if ( v27 && (void *)v27 != Src )
  {
    SeReleaseSid((void *)v27, PreviousMode, 1);
  }
  if ( v28 && v28 != a7 )
  {
    SeReleaseSecurityDescriptor(v28, PreviousMode, 0);
  }
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return (unsigned int)ClientPort;
}
