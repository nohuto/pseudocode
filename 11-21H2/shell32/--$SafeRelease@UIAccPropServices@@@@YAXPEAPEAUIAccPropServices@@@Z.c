/*
 * XREFs of ??$SafeRelease@UIAccPropServices@@@@YAXPEAPEAUIAccPropServices@@@Z @ 0x180017BB4
 * Callers:
 *     ??1CPropertyControlBase@@MEAA@XZ @ 0x180017878 (--1CPropertyControlBase@@MEAA@XZ.c)
 *     ?Destroy@CListViewHost@@UEAAJXZ @ 0x1800AFC70 (-Destroy@CListViewHost@@UEAAJXZ.c)
 *     ??1CViewSlider@@UEAA@XZ @ 0x18042FC98 (--1CViewSlider@@UEAA@XZ.c)
 *     ?_SetListViewAccName@CListViewHost@@AEAAXXZ @ 0x1804B1A8C (-_SetListViewAccName@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SafeRelease<IAccPropServices>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
