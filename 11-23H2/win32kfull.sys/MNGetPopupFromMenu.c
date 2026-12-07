/*
 * XREFs of MNGetPopupFromMenu
 * Callers:
 *     ?GetMenuPwnd@@YAPEAUtagWND@@PEAU1@AEBV?$SmartObjStackRef@UtagMENU@@@@@Z
 *     ?xxxRedrawForSetLPITEMInfo@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 *     ?xxxRemoveDeleteMenuHelper@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@IKH@Z
 *     ?zzzMNFadeSelection@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 *     xxxEnableMenuItem
 *     xxxInsertMenuItem
 *     xxxSetMenuInfo
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAAAEAV0@QEAUtagPOPUPMENU@@@Z
 *     MNAnimate
 *     safe_cast_fnid_to_PMENUWND
 */

__int64 __fastcall MNGetPopupFromMenu(__int64 a1, __int64 *a2)
{
  __int64 v4; // rbx
  __int64 *ThreadWin32Thread; // rax
  __int64 v6; // rax
  __int64 v8; // rbx
  __int64 v9; // rbx
  __int64 *v10; // rax
  _QWORD *v11; // rax
  __int64 i; // rdx
  __int64 v13; // rax
  __int64 v14; // rbx
  __int64 *v15; // [rsp+20h] [rbp-10h] BYREF
  __int64 v16; // [rsp+28h] [rbp-8h] BYREF

  v4 = 0LL;
  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread )
  {
    v4 = *ThreadWin32Thread;
  }
  v15 = (__int64 *)gSmartObjNullRef;
  v16 = *(_QWORD *)(v4 + 1520);
  *(_QWORD *)(v4 + 1520) = &v16;
  v6 = *(_QWORD *)(a1 + 80);
  if ( v6 && (v8 = *(_QWORD *)(*(_QWORD *)(v6 + 16) + 616LL)) != 0 && (*(_DWORD *)(v8 + 8) & 4) != 0 )
  {
    if ( a2 )
    {
      *a2 = v8;
    }
    for ( i = *(_QWORD *)v8; ; i = *(_QWORD *)(v13 + 8) )
    {
      SmartObjStackRefBase<tagPOPUPMENU>::operator=((__int64 *)&v15, i);
      if ( !*v15 )
      {
        v9 = 0LL;
        v10 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
        if ( v10 )
        {
          v9 = *v10;
        }
        if ( v15 != (__int64 *)gSmartObjNullRef && !--*((_DWORD *)v15 + 2) )
        {
          if ( *((_BYTE *)v15 + 12) )
          {
            Win32FreeToPagedLookasideList((__int64)gpStackRefLookAside, (__int64)v15);
          }
        }
        v11 = *(_QWORD **)(v9 + 1520);
        if ( v11 )
        {
          *(_QWORD *)(v9 + 1520) = *v11;
        }
        return 0LL;
      }
      if ( *(_QWORD *)(*v15 + 40) == a1 )
      {
        break;
      }
      if ( !*(_QWORD *)(*v15 + 24) )
      {
        goto LABEL_4;
      }
      v13 = safe_cast_fnid_to_PMENUWND(*(_QWORD *)(*v15 + 24));
      if ( !v13 )
      {
        goto LABEL_4;
      }
    }
    if ( (*(_DWORD *)*v15 & 1) != 0 )
    {
      goto LABEL_4;
    }
    MNAnimate(v8, 0LL);
    v14 = *v15;
    SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&v15);
    return v14;
  }
  else
  {
LABEL_4:
    SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&v15);
    return 0LL;
  }
}
