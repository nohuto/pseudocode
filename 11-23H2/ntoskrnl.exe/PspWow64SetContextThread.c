/*
 * XREFs of PspWow64SetContextThread
 * Callers:
 *     NtSetInformationThread
 *     WbSetWowTrapFrame
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     EtwTiLogSetContextThread
 *     IoThreadToProcess
 *     memset
 *     PsGetThreadTeb
 *     PspGetContextThreadInternal
 *     PspSetContextThreadInternal
 *     PspWow64ReadOrWriteThreadCpuArea
 *     RtlCopyContext
 *     RtlGetExtendedContextLength
 *     RtlGuardIsValidWow64StackPointer
 *     RtlInitializeExtendedContext
 *     RtlpReadExtendedContext
 *     RtlpWow64SanitizeContextFlags
 *     RtlpWow64SetContextOnAmd64
 */

int __fastcall PspWow64SetContextThread(PETHREAD Thread, ULONG *a2, int a3, char a4)
{
  _KPROCESS *Process; // r12
  __int64 v9; // rax
  int result; // eax
  bool v11; // zf
  ULONG v12; // edi
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rcx
  void *v15; // rsp
  void *v16; // rsp
  ULONG *v17; // r15
  __int64 v18; // rcx
  struct _KPROCESS *v19; // rbx
  char v20; // bl
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rcx
  void *v23; // rsp
  void *v24; // rsp
  bool v25; // dl
  int v26; // ebx
  void *ThreadTeb; // rax
  PCONTEXT_EX v28; // r8
  int v29; // ecx
  int v30; // [rsp+20h] [rbp-30h]
  int v31; // [rsp+20h] [rbp-30h]
  int v32; // [rsp+28h] [rbp-28h]
  int v33; // [rsp+28h] [rbp-28h]
  __int16 v34; // [rsp+50h] [rbp+0h] BYREF
  char v35; // [rsp+52h] [rbp+2h]
  ULONG v36; // [rsp+54h] [rbp+4h] BYREF
  ULONG ContextLength; // [rsp+58h] [rbp+8h] BYREF
  _DWORD v38[3]; // [rsp+5Ch] [rbp+Ch] BYREF
  PCONTEXT_EX v39; // [rsp+68h] [rbp+18h] BYREF
  PETHREAD Threada; // [rsp+70h] [rbp+20h]
  _DWORD v41[180]; // [rsp+80h] [rbp+30h] BYREF

  v35 = a4;
  v39 = 0LL;
  memset(v41, 0, 0x2CCuLL);
  ContextLength = 0;
  v34 = 0;
  memset(v38, 0, sizeof(v38));
  if ( a3 != 716 )
  {
    return -1073741820;
  }
  Threada = KeGetCurrentThread();
  Process = Thread->Process;
  if ( !Process[1].Affinity.StaticBitmap[30] || WORD2(Process[2].Affinity.StaticBitmap[20]) != 332 )
  {
    return -1073741811;
  }
  if ( a4 )
  {
    v9 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)a2 < 0x7FFFFFFF0000LL )
    {
      v9 = (__int64)a2;
    }
    v36 = *(_DWORD *)v9;
  }
  else
  {
    v36 = *a2;
  }
  result = RtlpWow64SanitizeContextFlags((int *)&v36, a4);
  if ( result >= 0 )
  {
    v11 = a4 == 0;
    v12 = v36;
    if ( v11 )
    {
      v17 = a2;
      *(_QWORD *)&v38[1] = a2 + 179;
    }
    else
    {
      result = RtlGetExtendedContextLength(v36, &ContextLength);
      if ( result < 0 )
      {
        return result;
      }
      v13 = ContextLength + 15LL;
      if ( v13 <= ContextLength )
      {
        v13 = 0xFFFFFFFFFFFFFF0LL;
      }
      v14 = v13 & 0xFFFFFFFFFFFFFFF0uLL;
      v15 = alloca(v14);
      v16 = alloca(v14);
      v17 = (ULONG *)&v34;
      result = RtlInitializeExtendedContext((PCONTEXT)&v34, v12, (PCONTEXT_EX *)&v38[1]);
      if ( result < 0 )
      {
        return result;
      }
      result = RtlpReadExtendedContext(v18, 1, *(__int64 *)&v38[1], v12, (__int64)a2, 0LL);
      if ( result < 0 )
      {
        return result;
      }
    }
    v19 = IoThreadToProcess(Thread);
    if ( v19 == IoThreadToProcess(Threada) && (*(_DWORD *)&Process->0 & 0x20) != 0 && (*v17 & 0x10001) == 0x10001 )
    {
      ThreadTeb = (void *)PsGetThreadTeb((__int64)Thread);
      if ( !RtlGuardIsValidWow64StackPointer(v17[49], ThreadTeb) )
      {
        return -1073741811;
      }
    }
    result = PspWow64ReadOrWriteThreadCpuArea(Process, (__int64)Thread, 1, (__int64)v41, v30, v32, v38, (bool *)&v34);
    if ( result >= 0 )
    {
      v20 = v34;
      if ( (_BYTE)v34 && (v12 & 0x10040) == 0x10040 )
      {
        return -1073741637;
      }
      else
      {
        result = RtlGetExtendedContextLength(0x10001Fu, &ContextLength);
        if ( result >= 0 )
        {
          v21 = ContextLength + 15LL;
          if ( v21 <= ContextLength )
          {
            v21 = 0xFFFFFFFFFFFFFF0LL;
          }
          v22 = v21 & 0xFFFFFFFFFFFFFFF0uLL;
          v23 = alloca(v22);
          v24 = alloca(v22);
          result = RtlInitializeExtendedContext((PCONTEXT)&v34, 0x10001Fu, &v39);
          if ( result >= 0 )
          {
            result = PspGetContextThreadInternal((__int64)Thread, (__int64)&v34, 0, 1, 1);
            if ( result >= 0 )
            {
              result = v20
                     ? RtlCopyContext((PCONTEXT)v41, *v17, (PCONTEXT)v17)
                     : RtlpWow64SetContextOnAmd64((__int64)v41, (__int64)&v34, (__int64)v17, (_BYTE *)&v34 + 1);
              if ( result >= 0 )
              {
                if ( LOWORD(v41[2]) != 35 )
                {
                  v25 = 0;
                  if ( (v12 & 0x10040) != 0x10040 )
                  {
                    v25 = (v12 & 0x10002) != 65538 && (v12 & 0x10020) != 65568;
                  }
                  if ( !v25 )
                  {
                    v38[0] |= 1u;
                  }
                }
                result = PspWow64ReadOrWriteThreadCpuArea(Process, (__int64)Thread, 0, (__int64)v41, v31, v33, v38, 0LL);
                v26 = result;
                if ( result >= 0 )
                {
                  if ( HIBYTE(v34) )
                  {
                    if ( (v12 & 0x10040) == 0x10040 )
                    {
                      v41[0] |= 0x100040u;
                      v28 = v39;
                      v29 = v38[1];
                      v39->XState = *(CONTEXT_CHUNK *)(*(_QWORD *)&v38[1] + 16LL);
                      v28->XState.Offset += v29 - (_DWORD)v28;
                      v28->All.Length = v28->XState.Offset + v28->XState.Length - v28->All.Offset;
                    }
                    v26 = PspSetContextThreadInternal(Thread, (__int64)&v34, 0, 1, 1);
                  }
                  if ( v26 >= 0 )
                  {
                    if ( v35 )
                    {
                      EtwTiLogSetContextThread(KeGetCurrentThread()->PreviousMode, (__int64)Thread, (__int64)v17, v36);
                    }
                  }
                  return v26;
                }
              }
            }
          }
        }
      }
    }
  }
  return result;
}
