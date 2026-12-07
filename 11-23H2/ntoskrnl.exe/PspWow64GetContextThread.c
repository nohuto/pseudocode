/*
 * XREFs of PspWow64GetContextThread
 * Callers:
 *     NtQueryInformationThread
 *     WbGetWowTrapFrame
 *     WbSetWowTrapFrame
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     memset
 *     PspGetContextThreadInternal
 *     PspWow64ReadOrWriteThreadCpuArea
 *     RtlCopyContext
 *     RtlGetExtendedContextLength
 *     RtlInitializeExtendedContext
 *     RtlpReadExtendedContext
 *     RtlpWow64GetContextOnAmd64
 *     RtlpWow64SanitizeContextFlags
 *     RtlpWriteExtendedContext
 */

int __fastcall PspWow64GetContextThread(__int64 a1, ULONG *a2, int a3, char a4)
{
  __int64 v8; // rdi
  __int64 v9; // rax
  int result; // eax
  ULONG v11; // ebx
  unsigned __int64 v12; // rax
  void *v13; // rsp
  _CONTEXT *v14; // r15
  __int64 v15; // rcx
  PCONTEXT_EX v16; // r13
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rcx
  void *v19; // rsp
  void *v20; // rsp
  __int64 v21; // rcx
  PCONTEXT_EX v22; // r10
  int v23; // [rsp+20h] [rbp-30h]
  int v24; // [rsp+28h] [rbp-28h]
  bool v25[4]; // [rsp+50h] [rbp+0h] BYREF
  ULONG v26; // [rsp+54h] [rbp+4h] BYREF
  ULONG ContextLength[2]; // [rsp+58h] [rbp+8h] BYREF
  PCONTEXT_EX ContextEx; // [rsp+60h] [rbp+10h] BYREF
  PCONTEXT_EX v29; // [rsp+68h] [rbp+18h] BYREF
  __int64 v30; // [rsp+70h] [rbp+20h]
  int v31[4]; // [rsp+78h] [rbp+28h] BYREF
  __int128 v32; // [rsp+88h] [rbp+38h]
  _BYTE v33[720]; // [rsp+A0h] [rbp+50h] BYREF

  v30 = a1;
  v29 = 0LL;
  memset(v33, 0, 0x2CCuLL);
  ContextLength[0] = 0;
  ContextEx = 0LL;
  v25[0] = 0;
  *(_OWORD *)v31 = 0LL;
  v32 = 0LL;
  if ( a3 != 716 )
  {
    return -1073741820;
  }
  v8 = *(_QWORD *)(a1 + 544);
  if ( !*(_QWORD *)(v8 + 1408) || *(_WORD *)(v8 + 2412) != 332 )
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
    v26 = *(_DWORD *)v9;
  }
  else
  {
    v26 = *a2;
  }
  result = RtlpWow64SanitizeContextFlags((int *)&v26, a4);
  if ( result >= 0 )
  {
    v11 = v26;
    if ( !a4 )
    {
      v14 = (_CONTEXT *)a2;
      v16 = (PCONTEXT_EX)(a2 + 179);
LABEL_15:
      result = PspWow64ReadOrWriteThreadCpuArea((_KPROCESS *)v8, v30, 1, (__int64)v33, v23, v24, 0LL, v25);
      if ( result >= 0 )
      {
        if ( v25[0] && (v11 & 0x10040) == 0x10040 )
        {
          return -1073741637;
        }
        else
        {
          result = RtlGetExtendedContextLength(0x4010001Fu, ContextLength);
          if ( result >= 0 )
          {
            v17 = ContextLength[0] + 15LL;
            if ( v17 <= ContextLength[0] )
            {
              v17 = 0xFFFFFFFFFFFFFF0LL;
            }
            v18 = v17 & 0xFFFFFFFFFFFFFFF0uLL;
            v19 = alloca(v18);
            v20 = alloca(v18);
            result = RtlInitializeExtendedContext((PCONTEXT)v25, 0x4010001Fu, &v29);
            if ( result >= 0 )
            {
              if ( (v11 & 0x10040) == 0x10040 )
              {
                v31[2] |= 0x100040u;
                v22 = v29;
                v29->XState = v16->XState;
                v22->XState.Offset += (_DWORD)v16 - (_DWORD)v22;
                v22->All.Length = v22->XState.Offset + v22->XState.Length - v22->All.Offset;
              }
              result = PspGetContextThreadInternal(v30, (__int64)v25, 0, 1, 1);
              if ( result >= 0 )
              {
                if ( v25[0] )
                {
                  result = RtlCopyContext(v14, v14->P1Home, (PCONTEXT)v33);
                }
                else
                {
                  result = RtlpWow64GetContextOnAmd64((__int64)v33, (__int64)v25, (__int64)v14);
                }
                if ( result >= 0 )
                {
                  if ( a4 )
                  {
                    result = RtlpWriteExtendedContext(v21, (__int64)(a2 + 179), (__int64)v31, v11, (__int64)v16);
                    ContextLength[1] = result;
                  }
                }
              }
            }
          }
        }
      }
      return result;
    }
    result = RtlGetExtendedContextLength(v26, ContextLength);
    if ( result >= 0 )
    {
      v12 = ContextLength[0] + 15LL;
      if ( v12 <= ContextLength[0] )
      {
        v12 = 0xFFFFFFFFFFFFFF0LL;
      }
      v13 = alloca(v12 & 0xFFFFFFFFFFFFFFF0uLL);
      v14 = (_CONTEXT *)v25;
      memset(v25, 0, ContextLength[0]);
      result = RtlInitializeExtendedContext((PCONTEXT)v25, v11, &ContextEx);
      if ( result >= 0 )
      {
        v16 = ContextEx;
        result = RtlpReadExtendedContext(v15, 0, (__int64)ContextEx, v11, (__int64)a2, v31);
        if ( result >= 0 )
        {
          goto LABEL_15;
        }
      }
    }
  }
  return result;
}
