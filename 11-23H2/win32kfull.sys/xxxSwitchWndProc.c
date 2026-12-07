/*
 * XREFs of xxxSwitchWndProc
 * Callers:
 *     ?xxxWrapSwitchWndProc@@YA_JPEAUtagWND@@I_K_J1@Z
 * Callees:
 *     ?xxxPaintSwitchWindow@@YAXPEAUtagWND@@@Z
 *     ?zzzSetCursor@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     xxxCancelCoolSwitch
 *     xxxDefWindowProc
 *     xxxSetWindowPos
 *     xxxValidateClassAndSize
 */

__int64 __fastcall xxxSwitchWndProc(struct tagWND *a1, __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  unsigned int v7; // esi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // [rsp+40h] [rbp-28h] BYREF
  _QWORD v13[3]; // [rsp+48h] [rbp-20h] BYREF

  v13[2] = 0LL;
  v12 = 0LL;
  v7 = a2;
  if ( !(unsigned int)xxxValidateClassAndSize((__int64)a1, a2, a3, a4, 672, 1, &v12) )
  {
    return v12;
  }
  **((_QWORD **)a1 + 35) = a1;
  switch ( v7 )
  {
    case 1u:
      zzzSetCursor(*(struct tagCURSOR **)(*((_QWORD *)a1 + 17) + 88LL));
      break;
    case 0x10u:
      xxxSetWindowPos(a1, 0LL, 0, 0, 0, 0, 151);
      xxxCancelCoolSwitch();
      break;
    case 0x14u:
      v13[0] = *(_QWORD *)(gptiCurrent + 424LL);
      *(_QWORD *)(gptiCurrent + 424LL) = v13;
      v13[1] = a1;
      HMLockObject((__int64)a1);
      xxxPaintSwitchWindow(a1);
      ThreadUnlock1(v10, v9, v11);
      return 0LL;
  }
  return xxxDefWindowProc(a1, v7, a3, a4);
}
