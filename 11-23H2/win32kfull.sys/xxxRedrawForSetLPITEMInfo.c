/*
 * XREFs of ?xxxRedrawForSetLPITEMInfo@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 * Callers:
 *     xxxInsertMenuItem
 *     xxxSetMenuItemInfo
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     DirtyVisRgnTrackers
 *     DwmAsyncChildStyleChange
 *     DwmGetClassStyle
 *     MNGetpItemIndex
 *     MNGetPopupFromMenu
 *     xxxMNUpdateShownMenu
 */

_QWORD *__fastcall xxxRedrawForSetLPITEMInfo(__int64 **a1, __int64 *a2)
{
  __int64 v4; // rdi
  __int64 *ThreadWin32Thread; // rax
  __int64 *v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // rbx
  __int64 *v9; // rax
  _QWORD *result; // rax
  int ClassStyle; // eax
  __int64 v12; // rcx
  int v13; // edi
  __int64 v14; // rbx
  void *v15; // rax
  __int64 *v16; // rcx
  __int64 v17; // [rsp+20h] [rbp-10h] BYREF
  __int64 v18; // [rsp+28h] [rbp-8h] BYREF

  v4 = 0LL;
  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread )
  {
    v4 = *ThreadWin32Thread;
  }
  v17 = gSmartObjNullRef;
  v18 = *(_QWORD *)(v4 + 1520);
  *(_QWORD *)(v4 + 1520) = &v18;
  v6 = a1[2];
  if ( !v6 )
  {
    v6 = (__int64 *)**a1;
  }
  v7 = MNGetPopupFromMenu((__int64)v6, 0LL);
  if ( v7 != *(_QWORD *)v17 )
  {
    if ( v17 != gSmartObjNullRef && !--*(_DWORD *)(v17 + 8) )
    {
      if ( *(_BYTE *)(v17 + 12) )
      {
        Win32FreeToPagedLookasideList((__int64)gpStackRefLookAside, v17);
      }
    }
    if ( v7 )
    {
      v17 = *(_QWORD *)(v7 + 88);
      ++*(_DWORD *)(v17 + 8);
    }
    else
    {
      v17 = gSmartObjNullRef;
    }
  }
  if ( *(_QWORD *)v17 )
  {
    xxxMNUpdateShownMenu(&v17, a2, 1u);
    v16 = a1[2];
    if ( !v16 )
    {
      v16 = (__int64 *)**a1;
    }
    if ( (unsigned int)MNGetpItemIndex((__int64)v16, (__int64)a2) == -1 )
    {
      return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(&v17);
    }
  }
  if ( (*(_DWORD *)(*(_QWORD *)(**a1 + 40) + 40LL) & 0x100) != 0
    && *(_DWORD *)(*a2 + 8) == 61536
    && *(_QWORD *)(**a1 + 80)
    && (unsigned int)IsWindowDesktopComposed(*(_QWORD *)(**a1 + 80)) )
  {
    DirtyVisRgnTrackers(*(_QWORD *)(**a1 + 80));
    ClassStyle = DwmGetClassStyle(*(_QWORD *)(**a1 + 80));
    v12 = (__int64)*a1;
    v13 = ClassStyle;
    if ( *(_QWORD *)(**a1 + 80) )
    {
      v12 = **a1;
      v14 = **(_QWORD **)(v12 + 80);
    }
    else
    {
      v14 = 0LL;
    }
    v15 = (void *)ReferenceDwmApiPort(v12);
    DwmAsyncChildStyleChange(v15, v14, -26, v13);
  }
  v8 = 0LL;
  v9 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( v9 )
  {
    v8 = *v9;
  }
  if ( v17 != gSmartObjNullRef && !--*(_DWORD *)(v17 + 8) )
  {
    if ( *(_BYTE *)(v17 + 12) )
    {
      Win32FreeToPagedLookasideList((__int64)gpStackRefLookAside, v17);
    }
  }
  result = *(_QWORD **)(v8 + 1520);
  if ( result )
  {
    result = (_QWORD *)*result;
    *(_QWORD *)(v8 + 1520) = result;
  }
  return result;
}
