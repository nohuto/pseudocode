/*
 * XREFs of ?Init@CCscWorkOfflineTaskDialog@@QEAAJPEAPEBGK@Z @ 0x180541000
 * Callers:
 *     ?CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z @ 0x180540A30 (-CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180271008 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CCscWorkOfflineTaskDialog::Init(
        CCscWorkOfflineTaskDialog *this,
        const unsigned __int16 **a2,
        unsigned int a3)
{
  LPVOID v6; // rax
  unsigned int v7; // ebx
  int v8; // edx
  __int64 v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rcx
  char *v13; // r8
  unsigned __int64 v14; // r9
  __int64 result; // rax

  v6 = CoTaskMemAlloc(8LL * a3);
  *((_QWORD *)this + 54) = v6;
  v7 = 0;
  if ( v6 )
  {
    v8 = 0;
    while ( v7 < a3 )
    {
      v9 = v7;
      *(_QWORD *)(*((_QWORD *)this + 54) + 8LL * v7) = CoTaskMemAlloc(0x10uLL);
      v11 = *((_QWORD *)this + 54);
      v12 = *(_QWORD *)(v11 + 8LL * v7);
      if ( !v12 )
      {
        ++v7;
        goto LABEL_10;
      }
      v13 = (char *)a2[v7];
      v14 = -1LL;
      do
        ++v14;
      while ( *(_WORD *)&v13[2 * v14] );
      v8 = _AllocStringWorker<CTLocalAllocPolicy>(v12, v10, v13, v14, 1LL, *(STRSAFE_LPWSTR **)(v11 + 8LL * v7++));
      *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 54) + 8 * v9) + 8LL) = 0;
      if ( v8 < 0 )
        break;
    }
  }
  else
  {
LABEL_10:
    v8 = -2147024882;
  }
  result = (unsigned int)v8;
  *((_DWORD *)this + 110) = v7;
  return result;
}
