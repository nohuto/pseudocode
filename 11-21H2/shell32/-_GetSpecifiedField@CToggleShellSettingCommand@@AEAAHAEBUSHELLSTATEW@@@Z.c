/*
 * XREFs of ?_GetSpecifiedField@CToggleShellSettingCommand@@AEAAHAEBUSHELLSTATEW@@@Z @ 0x1800287F8
 * Callers:
 *     ?GetState@CToggleShellSettingCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180028730 (-GetState@CToggleShellSettingCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?_GetAndToggleSpecifiedField@CToggleShellSettingCommand@@AEAAXPEAUSHELLSTATEW@@@Z @ 0x18033F2BC (-_GetAndToggleSpecifiedField@CToggleShellSettingCommand@@AEAAXPEAUSHELLSTATEW@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CToggleShellSettingCommand::_GetSpecifiedField(
        CToggleShellSettingCommand *this,
        const struct SHELLSTATEW *a2)
{
  bool v2; // cf

  switch ( *((_DWORD *)this + 20) )
  {
    case 1:
      v2 = *(_DWORD *)a2 & 1;
      return (unsigned int)-v2;
    case 2:
      v2 = __CFSHR__(*(_DWORD *)a2, 2);
      return (unsigned int)-v2;
    case 0x800000:
      v2 = __CFSHR__(*((_DWORD *)a2 + 7), 4);
      return (unsigned int)-v2;
  }
  return 0LL;
}
