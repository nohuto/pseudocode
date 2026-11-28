/*
 * XREFs of ?_ChangeFromToFields@CProgressDialogUI@@AEAAXXZ @ 0x180449AAC
 * Callers:
 *     ?_HandleChangeDlg@CProgressDialogUI@@AEAAXHH@Z @ 0x18044AD84 (-_HandleChangeDlg@CProgressDialogUI@@AEAAXHH@Z.c)
 * Callees:
 *     ?_SetExpandedState@CProgressDialogUI@@AEAAJHH@Z @ 0x18001C558 (-_SetExpandedState@CProgressDialogUI@@AEAAJHH@Z.c)
 *     ?_IsOneLocationAction@CProgressDialogUI@@AEAAHW4_SPACTION@@@Z @ 0x18001C790 (-_IsOneLocationAction@CProgressDialogUI@@AEAAHW4_SPACTION@@@Z.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800225E4 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800C11FC (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CProgressDialogUI::_ChangeFromToFields(CProgressDialogUI *this)
{
  CProgressDialogUI *v2; // rcx
  int v3; // ebp
  __int64 v4; // rax
  int v5; // esi
  int v6; // r14d
  enum _SPACTION v7; // edx
  int v8; // edx
  int v9; // r8d
  unsigned int v10; // edx
  unsigned int v11; // r13d
  int v12; // r15d
  int v13; // r12d
  unsigned __int16 v14; // r8
  unsigned __int16 v15; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 *v17; // rbx
  unsigned __int16 v18; // ax
  DirectUI::Element *v19; // rax
  unsigned __int16 v20; // ax
  DirectUI::Element *v21; // rax
  unsigned __int16 *v22; // rbx
  unsigned __int16 v23; // ax
  DirectUI::Element *v24; // rax
  unsigned __int16 v25; // ax
  DirectUI::Element *v26; // rax
  unsigned __int16 v27; // ax
  DirectUI::Element *v28; // rax
  unsigned __int16 v29; // ax
  DirectUI::Element *v30; // rax
  unsigned __int16 v31; // ax
  DirectUI::Element *v32; // rax
  unsigned __int16 v33; // ax
  DirectUI::Element *v34; // rax
  unsigned __int16 v35; // ax
  DirectUI::Element *v36; // rax
  unsigned __int16 v37; // ax
  DirectUI::Element *v38; // rax
  unsigned __int16 v39; // ax
  DirectUI::Element *v40; // rax
  int v41; // eax
  DirectUI::Element **v42; // rcx
  int v43; // r8d
  unsigned __int16 v44; // ax
  DirectUI::Element *v45; // rax
  bool v46; // dl
  unsigned __int16 v47; // ax
  DirectUI::Element *v48; // rax
  int v49; // [rsp+20h] [rbp-68h]
  int v50; // [rsp+20h] [rbp-68h]
  int v51; // [rsp+30h] [rbp-58h]
  int v52; // [rsp+34h] [rbp-54h]
  int v53; // [rsp+38h] [rbp-50h]
  int IsOneLocationAction; // [rsp+3Ch] [rbp-4Ch]
  HLOCAL hMem; // [rsp+40h] [rbp-48h] BYREF
  CProgressDialogUI *v56; // [rsp+48h] [rbp-40h] BYREF
  unsigned int v57; // [rsp+50h] [rbp-38h] BYREF

  v56 = this;
  v57 = 0;
  DirectUI::Element::StartDefer(this, &v57);
  v3 = 0;
  v4 = *((_QWORD *)this + 32);
  v5 = *(_DWORD *)(v4 + 172);
  v6 = *(_DWORD *)(v4 + 168);
  v7 = *((_DWORD *)this + 142);
  if ( v5 == v7 )
    goto LABEL_23;
  IsOneLocationAction = CProgressDialogUI::_IsOneLocationAction(v2, v7);
  if ( v5 == 12 || v8 == 12 )
    v3 = 1;
  *((_DWORD *)this + 142) = v5;
  v10 = 32913;
  v11 = 32925;
  v12 = -1;
  v52 = -1;
  v51 = 1;
  v53 = 1;
  v13 = 0;
  if ( v5 == 3 )
    goto LABEL_13;
  if ( v5 != 4 && v5 != 9 )
  {
    if ( v5 != 10 )
    {
      if ( v5 != 11 )
      {
        if ( v5 == 12 )
        {
          v12 = v9;
          v10 = 32927;
        }
        goto LABEL_15;
      }
      goto LABEL_12;
    }
LABEL_13:
    v52 = v9;
    v53 = v9;
    goto LABEL_14;
  }
LABEL_12:
  v12 = v9;
  v10 = 32914;
  v11 = 32926;
  v51 = v9;
LABEL_14:
  v13 = 1;
LABEL_15:
  if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
              g_hinst,
              v10,
              v9,
              (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
              v49,
              (char *)&hMem) >= 0 )
  {
    v15 = StrToID(L"LocLabel2");
    Descendent = DirectUI::Element::FindDescendent(this, v15);
    v17 = (unsigned __int16 *)hMem;
    DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)hMem);
    v18 = StrToID(L"LocLabel2");
    v19 = DirectUI::Element::FindDescendent(this, v18);
    DirectUI::Element::SetAccName(v19, v17);
    LocalFree(v17);
  }
  if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
              g_hinst,
              v11,
              v14,
              (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
              v50,
              (char *)&hMem) >= 0 )
  {
    v20 = StrToID(L"ExpandedToHeader");
    v21 = DirectUI::Element::FindDescendent(this, v20);
    v22 = (unsigned __int16 *)hMem;
    DirectUI::Element::SetContentString(v21, (const unsigned __int16 *)hMem);
    v23 = StrToID(L"ExpandedToHeader");
    v24 = DirectUI::Element::FindDescendent(this, v23);
    DirectUI::Element::SetAccName(v24, v22);
    LocalFree(v22);
  }
  if ( v13 != IsOneLocationAction && *((_DWORD *)this + 95) )
    CProgressDialogUI::_SetExpandedState((DirectUI::Element **)this, 0, 1);
  v25 = StrToID(L"LocLabel1");
  v26 = DirectUI::Element::FindDescendent(this, v25);
  DirectUI::Element::SetLayoutPos(v26, v12);
  v27 = StrToID(L"LocSourceDisplay");
  v28 = DirectUI::Element::FindDescendent(this, v27);
  DirectUI::Element::SetLayoutPos(v28, v12);
  v29 = StrToID(L"LocSourcePath");
  v30 = DirectUI::Element::FindDescendent(this, v29);
  DirectUI::Element::SetLayoutPos(v30, v12);
  v31 = StrToID(L"ExpandedFrom");
  v32 = DirectUI::Element::FindDescendent(this, v31);
  DirectUI::Element::SetLayoutPos(v32, v51);
  v33 = StrToID(L"LocLabel2");
  v34 = DirectUI::Element::FindDescendent(this, v33);
  DirectUI::Element::SetLayoutPos(v34, v52);
  v35 = StrToID(L"LocDestDisplay");
  v36 = DirectUI::Element::FindDescendent(this, v35);
  DirectUI::Element::SetLayoutPos(v36, v52);
  v37 = StrToID(L"LocDestPath");
  v38 = DirectUI::Element::FindDescendent(this, v37);
  DirectUI::Element::SetLayoutPos(v38, v52);
  v39 = StrToID(L"ExpandedTo");
  v40 = DirectUI::Element::FindDescendent(this, v39);
  DirectUI::Element::SetLayoutPos(v40, v53);
LABEL_23:
  v41 = *((_DWORD *)this + 143);
  if ( v6 != v41 || v3 )
  {
    if ( (((unsigned __int8)v6 ^ (unsigned __int8)v41) & 0x10) != 0 )
    {
      v42 = (DirectUI::Element **)this;
      if ( (v6 & 0x10) != 0 )
      {
        v43 = 1;
        goto LABEL_28;
      }
      CProgressDialogUI::_SetExpandedState((DirectUI::Element **)this, *((_DWORD *)this + 95), 0);
    }
    else if ( v3 )
    {
      if ( v5 != 12 )
      {
        v47 = StrToID(L"ExpandButtonArea");
        v48 = DirectUI::Element::FindDescendent(this, v47);
        DirectUI::Element::SetLayoutPos(v48, 0);
        v46 = 1;
        goto LABEL_34;
      }
      v43 = *((_DWORD *)this + 95);
      v42 = (DirectUI::Element **)this;
LABEL_28:
      CProgressDialogUI::_SetExpandedState(v42, 0, v43);
      v44 = StrToID(L"ExpandButtonArea");
      v45 = DirectUI::Element::FindDescendent(this, v44);
      DirectUI::Element::SetLayoutPos(v45, -3);
      v46 = 0;
LABEL_34:
      DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 43), v46);
    }
    *((_DWORD *)this + 143) = v6;
  }
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v56);
}
