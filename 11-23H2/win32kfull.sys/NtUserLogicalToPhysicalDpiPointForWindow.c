/*
 * XREFs of NtUserLogicalToPhysicalDpiPointForWindow
 * Callers:
 *     <none>
 * Callees:
 *     LogicalToPhysicalInPlaceRectWithSubpixel
 *     UserSetLastError
 */

__int64 __fastcall NtUserLogicalToPhysicalDpiPointForWindow(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  const struct tagWND *v7; // r9
  int v8; // ebx
  _BYTE *v9; // rdx
  _QWORD v11[3]; // [rsp+50h] [rbp-18h] BYREF

  EnterSharedCrit(a1, a2);
  v7 = (const struct tagWND *)ValidateHwnd(a1);
  v8 = 0;
  if ( v7 )
  {
    v9 = a2;
    if ( (unsigned __int64)a2 >= MmUserProbeAddress )
    {
      v9 = (_BYTE *)MmUserProbeAddress;
    }
    *v9 = *v9;
    v9[7] = v9[7];
    v11[0] = *a2;
    v11[1] = v11[0];
    v8 = LogicalToPhysicalInPlaceRectWithSubpixel(v7, (int *)v11, 0LL);
    if ( v8 == 1 )
    {
      *a2 = v11[0];
    }
  }
  UserSessionSwitchLeaveCrit(v5, v4, v6, v7);
  return v8;
}
