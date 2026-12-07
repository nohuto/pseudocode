/*
 * XREFs of ?_GetPropSettings@CINIPropStg@@IEAAJPEBUtagPROPSPEC@@PEAUINIPROPSETTINGS@@@Z
 * Callers:
 *     ?_ReadProp@CINIPropStg@@IEAAJPEBUtagPROPSPEC@@PEAUtagPROPVARIANT@@@Z
 *     ?_WriteProp@CINIPropStg@@IEAAJPEBUtagPROPSPEC@@AEBUtagPROPVARIANT@@@Z
 *     ?DeleteMultiple@CINIPropStg@@UEAAJKQEBUtagPROPSPEC@@@Z
 * Callees:
 *     ?ReadIniPropSettingsFromReg@@YAJPEAUHKEY__@@PEBGPEAUINIPROPSETTINGS@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CINIPropStg::_GetPropSettings(
        CINIPropStg *this,
        const struct tagPROPSPEC *a2,
        struct INIPROPSETTINGS *a3)
{
  __int64 result; // rax
  WCHAR SubKey[16]; // [rsp+20h] [rbp-48h] BYREF

  memset_0(a3, 0, 0x192uLL);
  if ( a2->ulKind )
  {
    if ( a2->propid - 2 > 0x7FFFFFFD )
    {
      return 1LL;
    }
    else if ( !*((_QWORD *)this + 18)
           || (int)StringCchPrintfW(SubKey, 15LL, L"%d") < 0
           || (result = ReadIniPropSettingsFromReg(*((HKEY *)this + 18), SubKey, a3), (int)result < 0) )
    {
      result = StringCchCopyW((char *)a3, 100LL, (char *)this + 56);
      if ( (int)result >= 0 )
      {
        return StringCchPrintfW((unsigned __int16 *)a3 + 100, 100LL, L"Prop%d", a2->propid);
      }
    }
  }
  else
  {
    result = StringCchCopyW((char *)a3, 100LL, (char *)this + 56);
    if ( (int)result >= 0 )
    {
      return StringCchCopyW((char *)a3 + 200, 100LL, (char *)a2->lpwstr);
    }
  }
  return result;
}
