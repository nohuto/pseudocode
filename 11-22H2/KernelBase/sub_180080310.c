/*
 * XREFs of sub_180080310 @ 0x180080310
 * Callers:
 *     GetNLSVersion @ 0x180080250 (GetNLSVersion.c)
 *     GetNLSVersionEx @ 0x1800802B0 (GetNLSVersionEx.c)
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_1800353B0 @ 0x1800353B0 (sub_1800353B0.c)
 *     sub_1800358D0 @ 0x1800358D0 (sub_1800358D0.c)
 */

__int64 __fastcall sub_180080310(int a1, __int64 a2, __int64 a3)
{
  int v5; // ecx
  __int128 *v7; // rax
  char *v8; // rcx
  int *v9; // rax
  int v10; // edx
  bool v11; // cf
  ULONG v12; // ecx

  if ( *(_DWORD *)a3 == 32 || *(_DWORD *)a3 == 12 )
  {
    v5 = a1 - 1;
    if ( v5 )
    {
      if ( v5 != 0x8000 )
      {
        v12 = 1004;
        goto LABEL_14;
      }
      *(_DWORD *)(a3 + 4) = *((_DWORD *)sub_1800358D0() + 1);
    }
    else
    {
      v7 = sub_1800358D0();
      v8 = (char *)sub_1800353B0(*(__int16 **)(a2 + 32), (__int64)v7, 0LL);
      if ( !v8 )
      {
        v12 = 87;
        goto LABEL_14;
      }
      v9 = *(int **)(a2 + 104);
      v10 = 4096;
      if ( (*v9 & 0x3FF) != 0 )
        v10 = *v9;
      v11 = *(_DWORD *)a3 < 0x20u;
      *(_DWORD *)(a3 + 8) = *((_DWORD *)v8 + 54);
      *(_DWORD *)(a3 + 4) = *((_DWORD *)v8 + 54);
      if ( !v11 )
      {
        *(_DWORD *)(a3 + 12) = v10;
        *(_OWORD *)(a3 + 16) = *(_OWORD *)(v8 + 200);
      }
    }
    return 1LL;
  }
  v12 = 122;
LABEL_14:
  RtlSetLastWin32Error(v12);
  return 0LL;
}
