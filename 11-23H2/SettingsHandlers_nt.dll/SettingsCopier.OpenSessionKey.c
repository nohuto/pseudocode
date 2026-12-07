/*
 * XREFs of ?OpenSessionKey@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@K@Z
 * Callers:
 *     ?InteractiveDesktopCopy@SettingsCopier@@QEAAJXZ
 * Callees:
 *     ?Allocate@?$CHeapPtr@GVCCRTAllocator@ATL@@@ATL@@QEAA_N_K@Z
 *     ?Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z
 *     ?Release@CStringData@ATL@@QEAAXXZ
 *     ?SessionKeyString@CATUtils@@SA?AV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@XZ
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 */

__int64 __fastcall SettingsCopier::OpenSessionKey(SettingsCopier *this, HKEY *a2)
{
  unsigned int v3; // r11d
  char *v4; // rdi
  unsigned int v5; // edi
  unsigned __int16 *v6; // r9
  HKEY v8; // [rsp+30h] [rbp-20h]
  unsigned __int64 v9; // [rsp+40h] [rbp-10h] BYREF
  void *Block; // [rsp+70h] [rbp+20h] BYREF
  unsigned int v11; // [rsp+80h] [rbp+30h] BYREF
  unsigned __int16 *v12; // [rsp+88h] [rbp+38h] BYREF

  Block = this;
  CATUtils::SessionKeyString((ATL::CAtlBaseModule *)&v12);
  Block = 0LL;
  v9 = 0LL;
  if ( StringCchLengthW(SettingsCopier::_ATSessionConfigKeyString, 0x7FFFFFFFuLL, (unsigned __int64 *)&Block) < 0
    || StringCchLengthW(v12, v3, &v9) < 0
    || (v4 = (char *)Block + v9, (char *)Block + v9 < Block) )
  {
    ATL::CStringData::Release((ATL::CStringData *)(v12 - 12));
    return 2147500037LL;
  }
  else
  {
    Block = 0LL;
    if ( !ATL::CHeapPtr<unsigned short,ATL::CCRTAllocator>::Allocate(&Block, (unsigned __int64)v4) )
    {
      v5 = -2147024882;
LABEL_10:
      free(Block);
      ATL::CStringData::Release((ATL::CStringData *)(v12 - 12));
      return v5;
    }
    if ( StringCchPrintfW(
           (unsigned __int16 *)Block,
           (size_t)v4,
           (size_t *)SettingsCopier::_ATSessionConfigKeyString,
           v12) < 0
      || (unsigned int)ATL::CRegKey::Open(a2, HKEY_LOCAL_MACHINE, (LPCWSTR)Block, 0x2001Fu)
      && (unsigned int)ATL::CRegKey::Create(a2, HKEY_LOCAL_MACHINE, (LPCWSTR)Block, v6, 1u, 0x2001Fu, v8, &v11) )
    {
      v5 = -2147467259;
      goto LABEL_10;
    }
    free(Block);
    ATL::CStringData::Release((ATL::CStringData *)(v12 - 12));
    return 0LL;
  }
}
