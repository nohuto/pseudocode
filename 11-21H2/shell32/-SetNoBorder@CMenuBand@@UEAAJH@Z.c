/*
 * XREFs of ?SetNoBorder@CMenuBand@@UEAAJH@Z @ 0x1805C0B60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuBand::SetNoBorder(CMenuBand *this, int a2)
{
  __int64 v2; // r8
  __int64 result; // rax
  __int64 v4; // r8
  __int64 v5; // rcx

  v2 = *((_QWORD *)this + 11);
  result = 0LL;
  *((_DWORD *)this + 18) = a2;
  if ( v2 )
    *(_DWORD *)(v2 + 32) = a2;
  v4 = *((_QWORD *)this + 12);
  if ( v4 )
    *(_DWORD *)(v4 + 32) = a2;
  v5 = *((_QWORD *)this - 13);
  if ( v5 )
    return IUnknown_QueryServiceExec(v5, &SID_SMenuPopup, &CGID_MENUDESKBAR, 5LL, a2, 0LL, 0LL);
  return result;
}
