/*
 * XREFs of ?_InitSyncConflictUI@CConflictResolutionDlg@@AEAAJXZ
 * Callers:
 *     ?_InitMainUI@CConflictResolutionDlg@@AEAAJXZ
 * Callees:
 *     ?_InitResolveWith@CConflictResolutionDlg@@AEAAJXZ
 *     ?_SetElement@@YAJPEAVElement@DirectUI@@PEBGI@Z
 *     ?_SetWindowCaption@@YAJPEAUHWND__@@I@Z
 *     ?_SetWindowCaptionWithProgress@@YAJPEAUHWND__@@III@Z
 *     ?Create@CItemTile@@SAJPEAVDUIXmlParser@DirectUI@@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConflictItems@@PEAVElement@3@PEAKPEAPEAV63@@Z
 */

__int64 __fastcall CConflictResolutionDlg::_InitSyncConflictUI(CConflictResolutionDlg *this, __int64 a2)
{
  __int64 v2; // rax
  int v3; // edi
  HWND v5; // rcx
  unsigned int v6; // r9d
  struct DirectUI::Element *v7; // rcx
  int v8; // edx
  __int64 v10; // [rsp+28h] [rbp-20h]
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 46);
  v3 = 0;
  v5 = (HWND)*((_QWORD *)this + 32);
  v6 = *(_DWORD *)(v2 + 20);
  if ( v6 <= 1 )
  {
    _SetWindowCaption(v5, 0x4286u);
  }
  else
  {
    _SetWindowCaptionWithProgress(v5, a2, *(_DWORD *)(v2 + 16), v6);
  }
  v11 = 0LL;
  v7 = (struct DirectUI::Element *)*((_QWORD *)this + 34);
  if ( *((_DWORD *)this + 86) != 2 )
  {
    _SetElement(v7, L"txtInstruction", 0x428Bu);
    _SetElement(*((struct DirectUI::Element **)this + 34), L"txtDescription", 0x428Cu);
    if ( !*((_BYTE *)this + 349) )
    {
      goto LABEL_13;
    }
    v8 = 9;
    goto LABEL_11;
  }
  if ( *((_BYTE *)this + 348) )
  {
    _SetElement(v7, L"txtInstruction", 0x4289u);
    _SetElement(*((struct DirectUI::Element **)this + 34), L"txtDescription", 0x428Au);
    goto LABEL_13;
  }
  _SetElement(v7, L"txtInstruction", 0x4287u);
  _SetElement(*((struct DirectUI::Element **)this + 34), L"txtDescription", 0x4288u);
  if ( *((_BYTE *)this + 349) )
  {
    v8 = 8;
LABEL_11:
    v3 = CItemTile::Create(
           *((_QWORD *)this + 33),
           v8,
           -1,
           *((struct IUnknown **)this + 47),
           *((_QWORD *)this + 36),
           v10,
           &v11);
    if ( v3 >= 0 )
    {
      v3 = DirectUI::Element::Add(*((_QWORD *)this + 36), v11);
    }
  }
LABEL_13:
  if ( *((_BYTE *)this + 350) )
  {
    v3 = CItemTile::Create(
           *((_QWORD *)this + 33),
           10,
           -1,
           *((struct IUnknown **)this + 47),
           *((_QWORD *)this + 36),
           v10,
           &v11);
    if ( v3 >= 0 )
    {
      v3 = DirectUI::Element::Add(*((_QWORD *)this + 36), v11);
    }
  }
  if ( (unsigned int)CConflictResolutionDlg::_InitResolveWith(this) )
  {
    DirectUI::Element::SetContentString(*((_QWORD *)this + 40), (__int64)&pszStart);
  }
  return (unsigned int)v3;
}
