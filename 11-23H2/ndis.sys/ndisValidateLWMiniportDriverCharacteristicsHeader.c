/*
 * XREFs of ?ndisValidateLWMiniportDriverCharacteristicsHeader@@YAHPEBU_NDIS_LWM_DRIVER_CHARACTERISTICS@@PEAE@Z
 * Callers:
 *     NdisLWMRegisterMiniportDriver
 * Callees:
 *     WPP_RECORDER_SF_DDDDDDDD
 *     WPP_RECORDER_SF_DDZ
 */

__int64 __fastcall ndisValidateLWMiniportDriverCharacteristicsHeader(
        const struct _NDIS_LWM_DRIVER_CHARACTERISTICS *a1,
        const WCHAR *a2)
{
  char v2; // r10
  const WCHAR *v3; // r8
  int v4; // r11d
  WCHAR *v5; // r9
  __int64 v7; // r8
  int v8; // [rsp+20h] [rbp-58h]

  v2 = *((_BYTE *)a1 + 4);
  v3 = (const WCHAR *)&unk_1C00DA180;
  v4 = *((unsigned __int8 *)a1 + 5);
  v5 = (WCHAR *)a2;
  while ( (v4 | (*((unsigned __int8 *)a1 + 4) << 16)) != *(_DWORD *)v3 )
  {
    v3 += 4;
    a2 = L"NdisMinorVersion";
    if ( v3 == L"NdisMinorVersion" )
    {
      goto LABEL_6;
    }
  }
  LOBYTE(a2) = *((_BYTE *)v3 + 4);
  if ( *((_BYTE *)v3 + 5) != 1 )
  {
LABEL_6:
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DDZ(
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)a2,
        (__int64)v3,
        0xEu,
        v8,
        v2,
        v4,
        (unsigned __int16 *)a1 + 8);
    }
    return 3221291012LL;
  }
  v7 = *(unsigned __int8 *)a1;
  if ( (_BYTE)v7 == 0xC7 && *((_WORD *)a1 + 1) >= 0x78u && *((_BYTE *)a1 + 1) )
  {
    *(_BYTE *)v5 = (_BYTE)a2;
    return 0LL;
  }
  else
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DDDDDDDD(WPP_GLOBAL_Control->AutoLogContext, (__int64)a2, v7, 0xFu, v8, 199, 1, v2, v4);
    }
    return 3221291013LL;
  }
}
