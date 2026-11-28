/*
 * XREFs of ?GetLogonConfigList@StartList@@SAXAEAV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@@Z @ 0x1801FA784
 * Callers:
 *     ?GetInboxATAutoStartAtLogonDesktop@@YAJW4INBOXAT@@PEAH@Z @ 0x1801F6EC0 (-GetInboxATAutoStartAtLogonDesktop@@YAJW4INBOXAT@@PEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     WPP_SF_d @ 0x1801E4A98 (WPP_SF_d_ea_1801E4A98.c)
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z @ 0x1801F6170 (--0-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z.c)
 *     ?QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z @ 0x1801F7A84 (-QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z.c)
 *     ?RemoveAll@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEAAXXZ @ 0x1801F7B80 (-RemoveAll@-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V-$CElement.c)
 *     ?BuildConfigList@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z @ 0x1801F9C88 (-BuildConfigList@StartList@@SAXAEAV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
int __fastcall StartList::GetLogonConfigList(__int64 *a1)
{
  HKEY v2; // rdi
  LSTATUS v3; // ebx
  int result; // eax
  signed int v5; // ebx
  bool v6; // sf
  HKEY v7; // rcx
  _QWORD *v8; // rdx
  signed __int32 v9; // eax
  bool v10; // cc
  unsigned int v11; // [rsp+30h] [rbp-D0h] BYREF
  HKEY phkResult; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v13; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hKey[3]; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v15; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v16[2046]; // [rsp+62h] [rbp-9Eh] BYREF

  ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::RemoveAll(a1);
  v2 = 0LL;
  memset(hKey, 0, sizeof(hKey));
  memset_0(v16, 0, sizeof(v16));
  v15 = 0;
  phkResult = 0LL;
  v3 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, StartList::_accessibilityKeyString, 0, 0x20019u, &phkResult);
  if ( !v3 )
  {
    v2 = phkResult;
    hKey[0] = phkResult;
    v11 = 1024;
    result = ATL::CRegKey::QueryStringValue(hKey, (const WCHAR *)L"Configuration", (BYTE *)&v15, &v11);
    if ( result )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        result = WPP_SF_d(
                   *((_QWORD *)WPP_GLOBAL_Control + 2),
                   v3 + 40,
                   &WPP_5d172a9a1f6130d08b601377ccdf497b_Traceguids,
                   result);
      v15 = 0;
    }
    v5 = 0;
    goto LABEL_13;
  }
  result = (int)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    result = WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x27u, &WPP_5d172a9a1f6130d08b601377ccdf497b_Traceguids, v3);
  v6 = v3 < 0;
  if ( v3 > 0 )
  {
    v5 = (unsigned __int16)v3 | 0x80070000;
LABEL_13:
    v6 = v5 < 0;
  }
  if ( v6 )
  {
    if ( !v2 )
      return result;
    v7 = v2;
    return RegCloseKey(v7);
  }
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
    &v13,
    (__int64)&v15);
  StartList::BuildConfigList((__int64)&v13, (__int64)a1);
  v8 = (_QWORD *)(v13 - 24);
  v9 = _InterlockedExchangeAdd((volatile signed __int32 *)(v13 - 24 + 16), 0xFFFFFFFF);
  v10 = v9 <= 1;
  result = v9 - 1;
  if ( v10 )
    result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
  v7 = hKey[0];
  if ( hKey[0] )
    return RegCloseKey(v7);
  return result;
}
