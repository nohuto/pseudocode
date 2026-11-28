/*
 * XREFs of ?Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18040C4B0
 * Callers:
 *     <none>
 * Callees:
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x180058750 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ?DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z @ 0x18005977C (-DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID53375151@@@details@wil@@QEAA_NXZ @ 0x18010A9A8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID53375151@@@details@wil@@QEAA_NX.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled___5 @ 0x18011EA58 (MessageBoxHelper--ShellMessageBoxTextScaled___5.c)
 *     ?DragLeave@CBitBucketDropTarget@@UEAAJXZ @ 0x18040C440 (-DragLeave@CBitBucketDropTarget@@UEAAJXZ.c)
 *     ?_CheckWebFoldersOverride@CBitBucketDropTarget@@AEAAHPEAUIDataObject@@PEAK@Z @ 0x18040E554 (-_CheckWebFoldersOverride@CBitBucketDropTarget@@AEAAHPEAUIDataObject@@PEAK@Z.c)
 *     ?_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z @ 0x18040F748 (-_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z.c)
 *     ?DragDropMenu@CIDLDropTarget@@IEAAJKPEAUIDataObject@@U_POINTL@@PEAKPEAUHKEY__@@3IK@Z @ 0x180577984 (-DragDropMenu@CIDLDropTarget@@IEAAJKPEAUIDataObject@@U_POINTL@@PEAKPEAUHKEY__@@3IK@Z.c)
 */

__int64 __fastcall CBitBucketDropTarget::Drop(
        CBitBucketDropTarget *this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  bool v7; // zf
  __int16 v8; // r14
  GUID *v9; // rax
  GUID *v10; // rbp
  __int64 v11; // rcx
  int v12; // eax
  unsigned int v13; // ebp
  __int16 v14; // r15
  _DWORD *v15; // rax
  void *v16; // r14
  __int16 v17; // bp
  _DWORD *v18; // rax
  void *v19; // rbx
  _DWORD *v20; // rax
  HKEY v22; // [rsp+28h] [rbp-50h]
  HKEY v23; // [rsp+30h] [rbp-48h]

  v7 = (*a5 & 2) == 0;
  *a5 &= 2u;
  if ( v7 || (unsigned int)CIDLDropTarget::DragDropMenu(this, 2u, a2, a4, a5, v22, v23, 0xC8u, a3) != 1 )
    goto LABEL_24;
  v8 = word_180824628;
  v9 = (GUID *)GlobalAlloc(0x40u, 0x10uLL);
  v10 = v9;
  if ( v9 )
  {
    *v9 = CLSID_RecycleBin;
    if ( (int)DataObj_SetGlobalWithIndex(a2, v8, v9) < 0 )
      GlobalFree(v10);
  }
  if ( (unsigned int)DataObj_GetDWORD(a2, (unsigned __int16)word_18082462E, 0) )
  {
    v12 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID53375151>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID53375151>::GetImpl'::`2'::impl)
        ? MessageBoxHelper::ShellMessageBoxTextScaled___5(v11, 0LL, (const WCHAR *)0x2707)
        : ShellMessageBoxW(g_hinst, 0LL, (LPCWSTR)0x2707, (LPCWSTR)0x2304, 0x10034u);
    if ( v12 == 7 )
      *a5 = 0;
  }
  if ( (*((_BYTE *)this + 68) & 1) != 0 )
  {
    CBitBucket::_LaunchThread(*((CBitBucket **)this + 12), *((HWND *)this + 4), a2, 0xFFFFFFFEuLL, 0LL);
    *a5 = 0;
  }
  else
  {
    *a5 = 2;
    if ( (unsigned int)CBitBucketDropTarget::_CheckWebFoldersOverride(this, a2, a5) )
    {
      v17 = word_18082461E;
      v20 = GlobalAlloc(0x40u, 4uLL);
      v19 = v20;
      if ( !v20 )
        goto LABEL_24;
      *v20 = 0;
      goto LABEL_22;
    }
  }
  v13 = *a5;
  v14 = word_18082461E;
  v15 = GlobalAlloc(0x40u, 4uLL);
  v16 = v15;
  if ( v15 )
  {
    *v15 = v13;
    if ( (int)DataObj_SetGlobalWithIndex(a2, v14, v15) < 0 )
      GlobalFree(v16);
  }
  v17 = word_180824630;
  v18 = GlobalAlloc(0x40u, 4uLL);
  v19 = v18;
  if ( v18 )
  {
    *v18 = 2;
LABEL_22:
    if ( (int)DataObj_SetGlobalWithIndex(a2, v17, v19) < 0 )
      GlobalFree(v19);
  }
LABEL_24:
  CBitBucketDropTarget::DragLeave((struct IDataObject **)this);
  return 0LL;
}
