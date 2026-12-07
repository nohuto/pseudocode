/*
 * XREFs of NtTokenManagerCreateCompositionTokenHandle
 * Callers:
 *     <none>
 * Callees:
 *     ?ObjectInit@CompositionTokenObject@@KAJPEAVDxgkCompositionObject@@PEAXPEAPEAVIDxgkCompositionObject@@@Z
 *     _guard_dispatch_icall_nop
 *     DxgkGetWin32kImportTable
 *     memmove
 */

__int64 __fastcall NtTokenManagerCreateCompositionTokenHandle(
        char *Src,
        unsigned int a2,
        unsigned int a3,
        __int64 *a4,
        unsigned __int64 a5)
{
  unsigned __int64 v7; // r13
  PVOID Pool2; // rsi
  int Object; // ebx
  SIZE_T v11; // rax
  size_t v12; // r8
  __int64 v13; // r14
  __int64 Win32kImportTable; // rax
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 CurrentProcess; // rax
  int ProcessSessionId; // eax
  void *v20; // rcx
  _QWORD *v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  PHANDLE Handle; // [rsp+28h] [rbp-E0h]
  __int64 v26; // [rsp+30h] [rbp-D8h]
  __int64 v27; // [rsp+38h] [rbp-D0h]
  __int64 v28; // [rsp+58h] [rbp-B0h] BYREF
  PVOID v29; // [rsp+60h] [rbp-A8h]
  __int64 v30; // [rsp+68h] [rbp-A0h]
  HANDLE v31; // [rsp+70h] [rbp-98h] BYREF
  __int128 v32; // [rsp+78h] [rbp-90h] BYREF
  __int64 v33; // [rsp+88h] [rbp-80h]
  __int64 v34; // [rsp+90h] [rbp-78h]
  _QWORD v35[14]; // [rsp+98h] [rbp-70h] BYREF
  size_t Size; // [rsp+110h] [rbp+8h] BYREF
  unsigned int v37; // [rsp+118h] [rbp+10h]
  unsigned int v38; // [rsp+120h] [rbp+18h]

  v38 = a3;
  v37 = a2;
  v7 = a2;
  v31 = (HANDLE)-1LL;
  Pool2 = 0LL;
  v29 = 0LL;
  v28 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v30 = 0LL;
  KeEnterCriticalRegion();
  if ( !Src || !(_DWORD)v7 || !a3 || !a4 )
  {
    Object = -1073741811;
    goto LABEL_40;
  }
  v34 = (v7 * (unsigned __int128)0x18uLL) >> 64;
  Size = 24 * v7;
  if ( is_mul_ok(v7, 0x18uLL) )
  {
    Object = 0;
  }
  else
  {
    Size = -1LL;
    Object = -1073741675;
  }
  if ( Object >= 0 )
  {
    v11 = 24LL * (unsigned int)v7;
    if ( !is_mul_ok((unsigned int)v7, 0x18uLL) )
    {
      v11 = -1LL;
    }
    if ( v11 )
    {
      if ( v11 > 0x7FFFFFFF )
      {
        goto LABEL_15;
      }
    }
    else
    {
      v11 = 1LL;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v11, 'bcMT');
LABEL_15:
    v29 = Pool2;
    if ( Pool2 )
    {
      v12 = Size;
      if ( &Src[Size] < Src || (unsigned __int64)&Src[Size] > MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove(Pool2, Src, v12);
      if ( a4 + 1 < a4 || (unsigned __int64)(a4 + 1) > MmUserProbeAddress )
      {
        a4 = (__int64 *)MmUserProbeAddress;
      }
      v13 = *a4;
      v30 = *a4;
      Win32kImportTable = DxgkGetWin32kImportTable();
      Object = (*(__int64 (__fastcall **)(__int64, __int64 *))(Win32kImportTable + 456))(0x80000000LL, &v28);
      if ( Object >= 0 )
      {
        v35[0] = 48LL;
        memset(&v35[1], 0, 24);
        v35[4] = v28;
        v35[5] = 0LL;
        *(_QWORD *)&v32 = Pool2;
        *((_QWORD *)&v32 + 1) = __PAIR64__(v38, v7);
        v33 = v13;
        Size = 0LL;
        LODWORD(v27) = 0;
        LODWORD(v26) = 0;
        LODWORD(Handle) = 120;
        LOBYTE(v15) = 1;
        Object = ObCreateObject(
                   0LL,
                   (__int64)g_pDxgkCompositionObjectType,
                   (__int64)v35,
                   v15,
                   0LL,
                   (__int64)Handle,
                   v26,
                   v27,
                   (__int64)&Size);
        if ( Object >= 0 )
        {
          CurrentProcess = PsGetCurrentProcess(v17, v16);
          ProcessSessionId = PsGetProcessSessionId(CurrentProcess);
          *(_DWORD *)(Size + 8) = ProcessSessionId;
          Object = ZwAllocateLocallyUniqueId((PLUID)(Size + 24));
          v20 = (void *)Size;
          if ( Object < 0
            || (Object = CompositionTokenObject::ObjectInit(
                           (struct DxgkCompositionObject *)Size,
                           (const struct CompositionTokenInitInfo *)&v32,
                           (struct IDxgkCompositionObject **)(Size + 16)),
                v20 = (void *)Size,
                Object < 0) )
          {
            ObfDereferenceObject(v20);
          }
          else
          {
            Object = ObInsertObject((PVOID)Size, 0LL, 3u, 0, 0LL, &v31);
          }
        }
        if ( Object >= 0 )
        {
          v21 = (_QWORD *)a5;
          if ( a5 )
          {
            if ( a5 + 8 < a5 || a5 + 8 > MmUserProbeAddress )
            {
              *(_BYTE *)MmUserProbeAddress = 0;
            }
            *v21 = v31;
          }
          else
          {
            Object = -1073741811;
          }
          if ( Object >= 0 && v13 )
          {
            v22 = DxgkGetWin32kImportTable();
            (*(void (__fastcall **)(__int64, _QWORD))(v22 + 48))(v13, 0LL);
          }
        }
      }
    }
    else
    {
      Object = -1073741801;
    }
  }
LABEL_40:
  if ( v28 )
  {
    v23 = DxgkGetWin32kImportTable();
    (*(void (__fastcall **)(__int64))(v23 + 576))(v28);
  }
  if ( Object < 0 && v31 != (HANDLE)-1LL )
  {
    NtClose(v31);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  KeLeaveCriticalRegion();
  return (unsigned int)Object;
}
