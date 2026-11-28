/*
 * XREFs of ?_InitializeChunkBuffer@CGrep@@AEAAJXZ @ 0x18025CB18
 * Callers:
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x180257E08 (-GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z.c)
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180070AFC (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 */

__int64 __fastcall CGrep::_InitializeChunkBuffer(CGrep *this)
{
  __int64 v1; // rax
  int v3; // edx
  __int64 v4; // r8
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  __int64 v7; // r8
  unsigned __int64 v8; // rax
  void **v9; // rsi
  int v10; // edi
  int v11; // eax
  char *v12; // rcx

  v1 = *((unsigned int *)this + 32);
  if ( !(_DWORD)v1 )
    v1 = 255LL;
  *((_DWORD *)this + 46) = 0;
  v3 = 0;
  *((_QWORD *)this + 20) = v1;
  if ( !*((_DWORD *)this + 19) )
  {
    if ( *((_DWORD *)this + 34) )
    {
      *((_DWORD *)this + 34) = 0;
    }
    else
    {
      v3 = 1;
      *((_DWORD *)this + 46) = 1;
    }
  }
  *((_QWORD *)this + 27) = 0LL;
  v4 = *((_QWORD *)this + 8);
  v5 = 0LL;
  if ( v4 )
  {
    v5 = v4 - 1;
    *((_QWORD *)this + 27) = v4 - 1;
  }
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  if ( v3 )
  {
    v6 = *((_QWORD *)this + 22);
    v7 = *((_QWORD *)this + 21);
    if ( v6 >= v5 )
      v7 += 2 * (v6 - v5);
    else
      v5 = *((_QWORD *)this + 22);
    v1 += v5;
    *((_QWORD *)this + 24) = v7;
    *((_QWORD *)this + 20) = v1;
    *((_QWORD *)this + 25) = v5;
  }
  v8 = v1 + 1;
  if ( v8 > 0xFFFFFFFF )
  {
    return (unsigned int)-2147024362;
  }
  else
  {
    v9 = (void **)((char *)this + 144);
    v10 = _AllocArray<unsigned short,CTLocalAllocPolicy>(
            (void *)0xFFFFFFFFLL,
            0x40u,
            (unsigned int)v8,
            (void **)this + 18);
    if ( v10 >= 0 )
    {
      v11 = *((_DWORD *)this + 46);
      if ( v11 )
      {
        memcpy_0(*v9, *((const void **)this + 24), 2LL * *((_QWORD *)this + 25));
        *((_QWORD *)this + 19) = *((_QWORD *)this + 25);
        v11 = *((_DWORD *)this + 46);
      }
      *((_QWORD *)this + 29) = 0LL;
      v12 = (char *)*v9;
      *((_QWORD *)this + 28) = *v9;
      if ( v11 )
        *((_QWORD *)this + 28) = &v12[2 * *((_QWORD *)this + 25)];
    }
  }
  return (unsigned int)v10;
}
