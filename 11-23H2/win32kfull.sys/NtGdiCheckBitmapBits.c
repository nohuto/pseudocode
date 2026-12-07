/*
 * XREFs of NtGdiCheckBitmapBits
 * Callers:
 *     <none>
 * Callees:
 *     ?GreCheckBitmapBits@@YAHPEAUHDC__@@PEAXPEAU_DEVBITMAPINFO@@1PEAE@Z
 */

__int64 __fastcall NtGdiCheckBitmapBits(
        __int64 a1,
        __int64 a2,
        char *a3,
        int a4,
        unsigned int a5,
        int a6,
        int a7,
        unsigned __int8 *a8)
{
  unsigned int v11; // edi
  unsigned __int64 v12; // rax
  unsigned int v13; // ecx
  char *v14; // r8
  __int64 v15; // r14
  __int64 v16; // rax
  __int64 v17; // rsi
  ULONG v19; // ecx
  _DWORD v20[4]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v21; // [rsp+50h] [rbp-38h]
  int v22; // [rsp+58h] [rbp-30h]
  int v23; // [rsp+5Ch] [rbp-2Ch]

  v23 = 0;
  v11 = 1;
  if ( a4 != 2 || a6 != 1 )
  {
    goto LABEL_24;
  }
  v12 = 3LL * a5;
  if ( v12 > 0xFFFFFFFF || (int)v12 + 3 < (unsigned int)v12 )
  {
    v19 = 534;
LABEL_25:
    EngSetLastError(v19);
    return 0LL;
  }
  v13 = (v12 + 3) & 0xFFFFFFFC;
  if ( a7 != v13 )
  {
LABEL_24:
    v19 = 87;
    goto LABEL_25;
  }
  v20[0] = 5;
  v20[1] = a5;
  v20[2] = 1;
  v20[3] = (v12 + 3) & 0xFFFFFFFC;
  v21 = 0LL;
  v22 = 0;
  if ( v13 )
  {
    if ( ((unsigned __int8)a3 & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v14 = &a3[v13];
    if ( (unsigned __int64)v14 > MmUserProbeAddress || v14 < a3 )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
  }
  if ( a5 && ((unsigned __int64)&a8[a5] > MmUserProbeAddress || &a8[a5] < a8) )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  v15 = GrepSecureVirtualMemory((__int64)a3, v13, 2LL);
  v16 = GrepSecureVirtualMemory((__int64)a8, a5, 4LL);
  v17 = v16;
  if ( v15 )
  {
    if ( v16 )
    {
      v11 = GreCheckBitmapBits(a1, a2, (struct _DEVBITMAPINFO *)v20, (__int64)a3, a8);
    }
    GrepUnsecureVirtualMemory(v15);
  }
  if ( v17 )
  {
    GrepUnsecureVirtualMemory(v17);
  }
  return v11;
}
