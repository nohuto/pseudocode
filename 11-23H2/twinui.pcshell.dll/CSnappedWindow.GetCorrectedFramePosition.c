/*
 * XREFs of ?GetCorrectedFramePosition@CSnappedWindow@@UEBA?AUCRect@Geometry@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?DetermineExtendRectFlagsFromRegion@SnapLayoutHelpers@@YA?AW4ExtendRectFlags@1@W4SnapRegion@@@Z
 *     ?ExtendRectToContainer@SnapLayoutHelpers@@YA?AUCRect@Geometry@@AEBU23@0W4ExtendRectFlags@1@@Z
 *     ?IsValidSnapRegion@SnapLayoutHelpers@@YA_NW4SnapRegion@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

_OWORD *__fastcall CSnappedWindow::GetCorrectedFramePosition(__int64 a1, _OWORD *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  int *v6; // r9
  __int64 v7; // rcx
  char v8; // al
  _BYTE v10[16]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v11; // [rsp+30h] [rbp-28h] BYREF

  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 48LL))(a1);
  if ( SnapLayoutHelpers::IsValidSnapRegion((SnapLayoutHelpers *)*(unsigned int *)(a1 + 40), v4, v5, v6) )
  {
    v7 = *(_QWORD *)(a1 + 24);
    v11 = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v7 + 88LL))(v7, &v11) >= 0 )
    {
      v8 = SnapLayoutHelpers::DetermineExtendRectFlagsFromRegion(*(_DWORD *)(a1 + 40));
      *a2 = *(_OWORD *)SnapLayoutHelpers::ExtendRectToContainer((__int64)v10, &v11, a2, v8);
    }
  }
  return a2;
}
