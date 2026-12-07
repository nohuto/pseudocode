/*
 * XREFs of xxxDoScrollMenu
 * Callers:
 *     xxxRealDefWindowProc
 *     xxxSBWndProc
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagMENU@@@@IEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ?Init@?$SmartObjStackRefBase@UtagMENU@@@@AEAAXPEAUtagMENU@@@Z
 *     ?xxxDoScroll@@YAXPEAUtagWND@@0HHH@Z
 *     ?xxxGetScrollMenu@@YAPEAUtagMENU@@PEAUtagWND@@H@Z
 *     __security_check_cookie
 *     CalcSBStuff
 *     GetAppCompatFlags
 *     GetWndSBDisableFlags
 *     memset_0
 *     safe_cast_fnid_to_PSBWND
 *     SBCtlSetup
 *     xxxSBTrackInit
 *     xxxTrackPopupMenuEx
 */

_QWORD *__fastcall xxxDoScrollMenu(struct tagWND *a1, struct tagWND *a2, int a3, unsigned __int64 a4)
{
  int v8; // ebx
  __int64 v9; // r13
  __int64 v10; // rcx
  int v11; // r8d
  LONG v12; // r13d
  int v13; // r12d
  char WndSBDisableFlags; // al
  __int64 v15; // rdx
  struct tagMENU *ScrollMenu; // rax
  __int64 v17; // rcx
  int v18; // r12d
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  int v23; // [rsp+30h] [rbp-79h]
  unsigned __int16 v24; // [rsp+34h] [rbp-75h]
  _QWORD *v25[2]; // [rsp+38h] [rbp-71h] BYREF
  __int64 v26; // [rsp+48h] [rbp-61h]
  __int128 v27; // [rsp+50h] [rbp-59h] BYREF
  __int64 v28; // [rsp+60h] [rbp-49h]
  int v29[16]; // [rsp+70h] [rbp-39h] BYREF

  SmartObjStackRefBase<tagMENU>::Init(v25, 0LL);
  v8 = 0;
  v26 = 0LL;
  memset_0(v29, 0, sizeof(v29));
  v28 = 0LL;
  v27 = 0LL;
  v9 = safe_cast_fnid_to_PSBWND((__int64)a2);
  if ( (int)GetAppCompatFlags(0LL) >= 0 )
  {
    if ( a2 )
    {
      if ( !v9 )
      {
        return SmartObjStackRefBase<tagMENU>::~SmartObjStackRefBase<tagMENU>((__int64 *)v25);
      }
      SBCtlSetup(v9);
      v10 = *((_QWORD *)a2 + 5);
      v11 = *(_DWORD *)(v9 + 12);
      v12 = (__int16)a4;
      v13 = SWORD1(a4) - *(_DWORD *)(v10 + 92);
      v23 = (__int16)a4 - *(_DWORD *)(v10 + 88);
    }
    else
    {
      CalcSBStuff(a1, v29, a3);
      WndSBDisableFlags = GetWndSBDisableFlags((__int64)a1, a3);
      v15 = *((_QWORD *)a1 + 5);
      LOBYTE(v11) = WndSBDisableFlags;
      v12 = (__int16)a4;
      v13 = SWORD1(a4) - *(_DWORD *)(v15 + 92);
      v23 = (__int16)a4 - *(_DWORD *)(v15 + 88);
    }
    v24 = v13;
    if ( (v11 & 3) != 3 )
    {
      ScrollMenu = xxxGetScrollMenu(a1, a3);
      v26 = 0LL;
      SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v25, (__int64)ScrollMenu);
      if ( !SmartObjStackRef<tagMENU>::operator==((__int64)v25) )
      {
        v17 = v26;
        if ( !v26 )
        {
          v17 = *v25[0];
        }
        ThreadLockAlways(v17, (__int64)&v27);
        v18 = xxxTrackPopupMenuEx(v25, 0x182u, v12, SWORD1(a4), (__int64)a1, 0LL);
        ThreadUnlock1(v20, v19, v21);
        if ( v18 )
        {
          if ( (unsigned __int8)v18 == 4 )
          {
            if ( a2 )
            {
              a4 = (unsigned __int16)v23 | (unsigned __int64)(v24 << 16);
            }
            else
            {
              a2 = a1;
              v8 = (a3 != 0) + 6;
            }
            xxxSBTrackInit(a2, a4, v8, 2);
          }
          else
          {
            xxxDoScroll(a2, a1, (unsigned __int8)v18, 0, a3);
            xxxDoScroll(a2, a1, 8u, 0, a3);
          }
        }
      }
    }
  }
  return SmartObjStackRefBase<tagMENU>::~SmartObjStackRefBase<tagMENU>((__int64 *)v25);
}
