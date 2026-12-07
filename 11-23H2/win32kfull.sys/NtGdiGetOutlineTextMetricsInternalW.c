/*
 * XREFs of NtGdiGetOutlineTextMetricsInternalW
 * Callers:
 *     <none>
 * Callees:
 *     ??0EUDCCountRegion@@QEAA@AEAUSESSION_GLOBALS@Full@Gre@@@Z
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?GreGetOutlineTextMetricsInternalW@@YAKPEAUHDC__@@KPEAU_OUTLINETEXTMETRICW@@PEAU_TMDIFF@@W4EntryPoint@RFONTOBJ@@@Z
 *     memmove
 *     memset_0
 */

__int64 __fastcall NtGdiGetOutlineTextMetricsInternalW(__int64 a1, unsigned int a2, void *a3, unsigned __int64 a4)
{
  size_t v6; // rsi
  void *v8; // rdi
  __int64 v9; // rax
  unsigned int OutlineTextMetricsInternalW; // r12d
  ULONG64 v11; // rax
  __int64 v13; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v14[48]; // [rsp+40h] [rbp-48h] BYREF

  v6 = a2;
  v8 = 0LL;
  v13 = 0LL;
  if ( a2 && a3 )
  {
    if ( a2 <= 0x2710000 )
    {
      v8 = (void *)AllocFreeTmpBuffer(a2);
    }
    if ( !v8 )
    {
      return 0LL;
    }
    memset_0(v8, 0, v6);
  }
  else
  {
    LODWORD(v6) = 0;
  }
  v9 = SGDGetSessionState(a1);
  EUDCCountRegion::EUDCCountRegion((EUDCCountRegion *)v14, *(struct Gre::Full::SESSION_GLOBALS **)(v9 + 32));
  OutlineTextMetricsInternalW = GreGetOutlineTextMetricsInternalW(a1, v6, (unsigned int *)v8, &v13);
  if ( OutlineTextMetricsInternalW == -1 )
  {
    OutlineTextMetricsInternalW = 0;
  }
  if ( OutlineTextMetricsInternalW )
  {
    if ( a4 + 8 > MmUserProbeAddress || a4 + 8 <= a4 || (a4 & 3) != 0 )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    *(_QWORD *)a4 = v13;
    if ( (_DWORD)v6 )
    {
      v11 = (ULONG64)a3 + (unsigned int)v6;
      if ( v11 > MmUserProbeAddress || v11 <= (unsigned __int64)a3 || ((unsigned __int8)a3 & 3) != 0 )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove(a3, v8, (unsigned int)v6);
    }
  }
  if ( v8 )
  {
    FreeTmpBuffer((__int64)v8);
  }
  EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v14);
  return OutlineTextMetricsInternalW;
}
