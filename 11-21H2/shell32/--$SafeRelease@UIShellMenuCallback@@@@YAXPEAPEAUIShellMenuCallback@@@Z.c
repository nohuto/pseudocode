/*
 * XREFs of ??$SafeRelease@UIShellMenuCallback@@@@YAXPEAPEAUIShellMenuCallback@@@Z @ 0x18007B840
 * Callers:
 *     ??1CMenuBand@@EEAA@XZ @ 0x180020F3C (--1CMenuBand@@EEAA@XZ.c)
 *     ?Initialize@CMenuBand@@UEAAJPEAUIShellMenuCallback@@IIK@Z @ 0x18007A6E0 (-Initialize@CMenuBand@@UEAAJPEAUIShellMenuCallback@@IIK@Z.c)
 *     ??1CShellMenuCallbackWrapper@@EEAA@XZ @ 0x1805BCFA4 (--1CShellMenuCallbackWrapper@@EEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SafeRelease<IShellMenuCallback>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
