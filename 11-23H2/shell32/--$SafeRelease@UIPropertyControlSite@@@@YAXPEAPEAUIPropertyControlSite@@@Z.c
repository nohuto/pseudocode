/*
 * XREFs of ??$SafeRelease@UIPropertyControlSite@@@@YAXPEAPEAUIPropertyControlSite@@@Z @ 0x18002D26C
 * Callers:
 *     ??1CPropertyControlBase@@MEAA@XZ @ 0x18002CFB8 (--1CPropertyControlBase@@MEAA@XZ.c)
 *     ??1CRatingsControl@@EEAA@XZ @ 0x1804C74C4 (--1CRatingsControl@@EEAA@XZ.c)
 *     ?SetSite@CRatingsControl@@UEAAJPEAUIUnknown@@@Z @ 0x1804C8260 (-SetSite@CRatingsControl@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?SetSite@CPropertyControlBase@@UEAAJPEAUIUnknown@@@Z @ 0x18050B230 (-SetSite@CPropertyControlBase@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SafeRelease<IPropertyControlSite>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
