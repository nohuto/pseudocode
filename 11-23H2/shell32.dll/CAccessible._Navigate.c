/*
 * XREFs of ?_Navigate@CAccessible@@AEAAJJUtagVARIANT@@PEAU2@@Z
 * Callers:
 *     ?accNavigate@CAccessible@@UEAAJJUtagVARIANT@@PEAU2@@Z
 * Callees:
 *     ?_GetAccessibleItem@CAccessible@@AEAAJHPEAPEAUIDispatch@@@Z
 *     ?_GetChildFromVariant@CAccessible@@AEAAJPEBUtagVARIANT@@PEAPEAVCMenuToolbarBase@@PEAH@Z
 *     ?_GetVariantFromChildIndex@CAccessible@@AEAAJPEAUHWND__@@HPEAUtagVARIANT@@@Z
 *     ?get_accParent@CAccessible@@UEAAJPEAPEAUIDispatch@@@Z
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

HRESULT __fastcall CAccessible::_Navigate(CAccessible *this, int a2, struct tagVARIANT *a3, struct tagVARIANT *a4)
{
  __int64 v4; // rbx
  $4788C65E8BCF85560A40CBE38C5D21EC *p_llVal; // r12
  HRESULT Service; // edi
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx
  int v13; // ebx
  int v14; // ebx
  int v15; // ebx
  int v16; // ebx
  int VariantFromChildIndex; // ebx
  int v18; // esi
  char v19; // al
  int v20; // r13d
  struct IUnknownVtbl *lpVtbl; // rax
  HWND *v22; // r15
  HWND v23; // rcx
  int ButtonCmd; // eax
  char v25; // al
  HWND *v26; // r15
  int v27; // eax
  LONG lVal; // edx
  _QWORD *v29; // rbx
  HWND v30; // rcx
  unsigned int v31; // eax
  IRecordInfo *pRecInfo; // xmm1_8
  struct IUnknownVtbl *v33; // rax
  __int64 v35; // [rsp+20h] [rbp-E0h]
  int v36; // [rsp+40h] [rbp-C0h] BYREF
  struct CMenuToolbarBase *v37; // [rsp+48h] [rbp-B8h] BYREF
  struct tagVARIANT v38; // [rsp+50h] [rbp-B0h] BYREF
  IUnknown *v39; // [rsp+70h] [rbp-90h] BYREF
  IUnknown *punk; // [rsp+78h] [rbp-88h] BYREF
  void *ppvOut; // [rsp+80h] [rbp-80h] BYREF
  VARIANTARG pvarg; // [rsp+88h] [rbp-78h] BYREF
  _DWORD v43[4]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v44; // [rsp+B0h] [rbp-50h] BYREF
  IRecordInfo *v45; // [rsp+C0h] [rbp-40h]
  _BYTE v46[4]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v47[4]; // [rsp+D4h] [rbp-2Ch] BYREF
  _BYTE v48[8]; // [rsp+D8h] [rbp-28h] BYREF
  LPARAM lParam[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v50; // [rsp+F0h] [rbp-10h]
  __int128 v51; // [rsp+100h] [rbp+0h]

  v4 = a2;
  p_llVal = ($4788C65E8BCF85560A40CBE38C5D21EC *)&a4->llVal;
  *(_OWORD *)lParam = 0LL;
  Service = 1;
  LODWORD(lParam[0]) = 48;
  a4->llVal = 0LL;
  v36 = 0;
  a4->vt = 9;
  v50 = 0LL;
  v51 = 0LL;
  CAccessible::_GetChildFromVariant(this, a3, 0LL, &v36);
  if ( (*(int (__fastcall **)(_QWORD, _DWORD *, _BYTE *, _BYTE *, _BYTE *))(**((_QWORD **)this + 11) + 56LL))(
         *((_QWORD *)this + 11),
         v43,
         v48,
         v47,
         v46) >= 0
    && !v43[0]
    && (unsigned int)(v4 - 1) <= 3 )
  {
    LODWORD(v4) = dword_180796C18[v4 - 1];
  }
  v10 = v4 - 1;
  if ( !v10 )
  {
LABEL_23:
    v18 = v36;
    do
    {
      VariantFromChildIndex = CAccessible::_GetVariantFromChildIndex(this, 0LL, --v18, &pvarg);
      if ( VariantFromChildIndex >= 0 )
      {
        VariantFromChildIndex = CAccessible::_GetChildFromVariant(this, &pvarg, &v37, &v36);
        if ( VariantFromChildIndex >= 0 )
        {
          v20 = v36;
          if ( !v36 )
          {
            VariantFromChildIndex = 1;
            if ( (*(int (__fastcall **)(_QWORD, GUID *, IUnknown **))(**((_QWORD **)this + 11) + 48LL))(
                   *((_QWORD *)this + 11),
                   &GUID_00000000_0000_0000_c000_000000000046,
                   &punk) >= 0 )
            {
              if ( IUnknown_QueryService(
                     punk,
                     (const GUID *const)&SID_SMenuBandParent,
                     &GUID_b722bccb_4e68_101b_a2bc_00aa00404770,
                     &ppvOut) >= 0 )
              {
                v45 = 0LL;
                v44 = 0LL;
                if ( (*(int (__fastcall **)(void *, GUID *, _QWORD, _QWORD, _QWORD, __int128 *))(*(_QWORD *)ppvOut + 32LL))(
                       ppvOut,
                       &CLSID_MenuBand,
                       (unsigned int)(v20 + 10),
                       0LL,
                       0LL,
                       &v44) >= 0
                  && !WORD4(v44)
                  && IUnknown_QueryService(
                       punk,
                       (const GUID *const)&SID_SMenuBandParent,
                       &GUID_618736e0_3c3d_11cf_810c_00aa00389b71,
                       (void **)&v39) >= 0 )
                {
                  pvarg.vt = v20 + 3;
                  memset(&pvarg.decVal.scale, 0, 22);
                  VariantFromChildIndex = ((__int64 (__fastcall *)(IUnknown *, VARIANTARG *))v39->lpVtbl[6].QueryInterface)(
                                            v39,
                                            &pvarg);
                  if ( VariantFromChildIndex >= 0 )
                  {
                    lpVtbl = v39->lpVtbl;
                    v38 = pvarg;
                    VariantFromChildIndex = ((__int64 (__fastcall *)(IUnknown *, struct tagVARIANT *, $4788C65E8BCF85560A40CBE38C5D21EC *))lpVtbl[3].QueryInterface)(
                                              v39,
                                              &v38,
                                              p_llVal);
                  }
                  VariantClear(&pvarg);
                  ((void (__fastcall *)(IUnknown *))v39->lpVtbl->Release)(v39);
                }
                (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
              }
              ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
            }
          }
          v22 = (HWND *)v37;
          HIDWORD(lParam[0]) = 12;
          v23 = (HWND)*((_QWORD *)v37 + 2);
          if ( v23 )
          {
            ButtonCmd = GetButtonCmd(v23, v20);
            SendMessageW(v22[2], 0x43Fu, ButtonCmd, (LPARAM)lParam);
          }
          else
          {
            VariantFromChildIndex = -2147467259;
          }
          (*((void (__fastcall **)(HWND *))*v22 + 2))(v22);
          if ( (v50 & 8) == 0 && (BYTE1(v50) & 1) == 0 )
          {
            break;
          }
        }
      }
    }
    while ( VariantFromChildIndex >= 0 );
    goto LABEL_68;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
LABEL_42:
    v18 = v36;
    while ( 1 )
    {
      VariantFromChildIndex = CAccessible::_GetVariantFromChildIndex(this, 0LL, ++v18, &v38);
      if ( VariantFromChildIndex >= 0 )
      {
        VariantFromChildIndex = CAccessible::_GetChildFromVariant(this, &v38, (struct CMenuToolbarBase **)&ppvOut, &v36);
        if ( VariantFromChildIndex >= 0 )
        {
          v26 = (HWND *)ppvOut;
          if ( *((_QWORD *)ppvOut + 2) )
          {
            HIDWORD(lParam[0]) = 12;
            v27 = GetButtonCmd(*((HWND *)ppvOut + 2), v36);
            SendMessageW(v26[2], 0x43Fu, v27, (LPARAM)lParam);
          }
          else
          {
            VariantFromChildIndex = -2147467259;
          }
          (*((void (__fastcall **)(HWND *))*v26 + 2))(v26);
          if ( (v50 & 8) == 0 && (BYTE1(v50) & 1) == 0 )
          {
            break;
          }
        }
      }
      if ( VariantFromChildIndex < 0 )
      {
        return VariantFromChildIndex;
      }
    }
LABEL_68:
    if ( VariantFromChildIndex < 0 || VariantFromChildIndex == 1 )
    {
      return VariantFromChildIndex;
    }
    return CAccessible::_GetAccessibleItem((struct IMenuBand **)this, v18, (struct IDispatch **)p_llVal);
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    a4->vt = 9;
    return CAccessible::get_accParent((IUnknown **)this, (struct IDispatch **)p_llVal);
  }
  v13 = v12 - 1;
  if ( v13 )
  {
    v14 = v13 - 1;
    if ( v14 )
    {
      v15 = v14 - 1;
      if ( v15 )
      {
        v16 = v15 - 1;
        if ( v16 )
        {
          if ( v16 != 1 )
          {
            return -2147024809;
          }
          if ( (*((_DWORD *)this + 32) & 0xE) == 8 )
          {
            goto LABEL_15;
          }
          v18 = -1;
        }
        else
        {
          if ( (*((_DWORD *)this + 32) & 0xE) == 8 )
          {
LABEL_15:
            a4->vt = 0;
            p_llVal->llVal = 0LL;
            return 1;
          }
          v18 = 0;
        }
        return CAccessible::_GetAccessibleItem((struct IMenuBand **)this, v18, (struct IDispatch **)p_llVal);
      }
      v19 = *((_DWORD *)this + 32) & 0xE;
      memset(&pvarg, 0, sizeof(pvarg));
      if ( v19 == 4 )
      {
        LODWORD(v35) = 0;
        if ( (int)IUnknown_QueryServiceExec(
                    *((_QWORD *)this + 11),
                    (__int64)&SID_SMenuBandParent,
                    (__int64)&CLSID_MenuBand,
                    10LL,
                    v35,
                    0LL,
                    (__int64)&pvarg) >= 0
          && pvarg.iVal == -1 )
        {
          return 1;
        }
      }
      goto LABEL_23;
    }
    v25 = *((_DWORD *)this + 32) & 0xE;
    memset(&pvarg, 0, sizeof(pvarg));
    if ( v25 == 4 )
    {
      LODWORD(v35) = 0;
      if ( (int)IUnknown_QueryServiceExec(
                  *((_QWORD *)this + 11),
                  (__int64)&SID_SMenuBandParent,
                  (__int64)&CLSID_MenuBand,
                  10LL,
                  v35,
                  0LL,
                  (__int64)&pvarg) >= 0
        && pvarg.iVal == -1 )
      {
        return 1;
      }
    }
    goto LABEL_42;
  }
  lVal = a3->lVal;
  if ( lVal >= 0 )
  {
    v29 = (_QWORD *)*((_QWORD *)this + 9);
  }
  else
  {
    v29 = (_QWORD *)*((_QWORD *)this + 10);
  }
  v30 = (HWND)v29[2];
  if ( !v30 )
  {
    return -2147467259;
  }
  v31 = GetButtonCmd(v30, (lVal & 0x7FFFFFFFu) - 1);
  if ( ((*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*v29 + 120LL))(v29, v31) & 8) != 0 )
  {
    Service = (*(__int64 (__fastcall **)(_QWORD, struct tagVARIANT *, GUID *, IUnknown **))(**((_QWORD **)this + 11)
                                                                                          + 72LL))(
                *((_QWORD *)this + 11),
                a3,
                &GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4,
                &v39);
    if ( Service >= 0 )
    {
      Service = IUnknown_QueryService(
                  v39,
                  (const GUID *const)&SID_SMenuBandChild,
                  &GUID_618736e0_3c3d_11cf_810c_00aa00389b71,
                  (void **)&punk);
      if ( Service >= 0 )
      {
        pRecInfo = a3->pRecInfo;
        v44 = *(_OWORD *)&a3->vt;
        v33 = punk->lpVtbl;
        v45 = pRecInfo;
        Service = ((__int64 (__fastcall *)(IUnknown *, __int64, __int128 *, struct tagVARIANT *))v33[7].Release)(
                    punk,
                    7LL,
                    &v44,
                    a4);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      ((void (__fastcall *)(IUnknown *))v39->lpVtbl->Release)(v39);
    }
  }
  return Service;
}
