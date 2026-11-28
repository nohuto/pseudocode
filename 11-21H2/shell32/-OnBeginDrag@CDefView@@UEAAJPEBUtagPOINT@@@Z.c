/*
 * XREFs of ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x18022D330
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnDelayedSelectionChange@CDefView@@AEAAXXZ @ 0x1800342F0 (-_OnDelayedSelectionChange@CDefView@@AEAAXXZ.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x180061DDC (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x1800A56C4 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x180223728 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ?_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z @ 0x180237248 (-_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z.c)
 *     ?_AttributesFromSelection@CDefView@@AEAAKK@Z @ 0x180237CBC (-_AttributesFromSelection@CDefView@@AEAAKK@Z.c)
 *     ?_DidDropOnRecycleBin@@YAHPEAUIDataObject@@@Z @ 0x180239300 (-_DidDropOnRecycleBin@@YAHPEAUIDataObject@@@Z.c)
 *     ?_GetDragHelper@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18023B86C (-_GetDragHelper@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_IsPositionedView@CDefView@@AEAAHXZ @ 0x18023F1D8 (-_IsPositionedView@CDefView@@AEAAHXZ.c)
 *     ?_ReportDevirtualizationSQMData@CDefView@@AEAAXW4SQM_DEVIRTUALIZATION_SOURCE@@@Z @ 0x180241C24 (-_ReportDevirtualizationSQMData@CDefView@@AEAAXW4SQM_DEVIRTUALIZATION_SOURCE@@@Z.c)
 *     ?_ZoneCheckFrame@CDefView@@AEAAJKH@Z @ 0x180243884 (-_ZoneCheckFrame@CDefView@@AEAAJKH@Z.c)
 *     SHDoDragDrop @ 0x1802A0650 (SHDoDragDrop.c)
 *     SHInvokeCommandOnDataObject @ 0x18059AB30 (SHInvokeCommandOnDataObject.c)
 */

__int64 __fastcall CDefView::OnBeginDrag(CDefView *this, const struct tagPOINT *a2)
{
  HWND *v2; // rdi
  DWORD v5; // eax
  bool v6; // zf
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  DWORD v10; // eax
  IDataObject *pdata; // [rsp+30h] [rbp-30h] BYREF
  void *v13; // [rsp+38h] [rbp-28h] BYREF
  DWORD dwEffect; // [rsp+40h] [rbp-20h] BYREF
  struct tagPOINT v15; // [rsp+48h] [rbp-18h] BYREF

  v2 = (HWND *)((char *)this - 328);
  v15 = *a2;
  if ( !(unsigned int)CDefView::_ZoneCheckFrame((CDefView *)((char *)this - 328), 1u, 0) )
  {
    CDefView::_OnDelayedSelectionChange(v2);
    if ( (int)CDefView::_FireEvent((CDefView *)v2, 204, 0LL) >= 0 )
    {
      v5 = CDefView::_AttributesFromSelection((CDefView *)v2, 0x27u);
      dwEffect = v5;
      if ( (v5 & 0x20) != 0
        || (v6 = (unsigned int)CDefView::_IsPositionedView((CDefView *)v2) == 0, LOBYTE(v5) = dwEffect, !v6) )
      {
        LOBYTE(v5) = v5 | 2;
      }
      *((_DWORD *)this + 120) |= 1u;
      v7 = *((_QWORD *)this + 114);
      dwEffect = v5 & 7;
      *((struct tagPOINT *)this + 46) = *a2;
      (*(void (__fastcall **)(__int64, __int64, char *, __int64, char *))(*(_QWORD *)v7 + 112LL))(
        v7,
        1LL,
        (char *)this + 368,
        2LL,
        (char *)this + 368);
      (*(void (__fastcall **)(_QWORD, __int64, struct tagPOINT *, _QWORD, struct tagPOINT *))(**((_QWORD **)this + 114)
                                                                                            + 112LL))(
        *((_QWORD *)this + 114),
        1LL,
        &v15,
        0LL,
        &v15);
      if ( (int)CDefView::_GetItems((CDefView *)v2, 1u, 1, &GUID_0000010e_0000_0000_c000_000000000046, (void **)&pdata) < 0 )
        goto LABEL_20;
      CDefView::_AddZoneToDataObject((CDefView *)v2, pdata);
      v8 = *((_QWORD *)this + 65);
      if ( v8 )
        (*(void (__fastcall **)(__int64, __int64, DWORD *, IDataObject *))(*(_QWORD *)v8 + 24LL))(
          v8,
          73LL,
          &dwEffect,
          pdata);
      if ( (int)CDefView::_GetDragHelper((CDefView *)v2, &GUID_83e07d0d_0c5f_4163_bf1a_60b274051e40, &v13) < 0 )
      {
LABEL_19:
        ((void (__fastcall *)(IDataObject *))pdata->lpVtbl->Release)(pdata);
LABEL_20:
        *((_DWORD *)this + 120) &= ~1u;
        CDefView::_ReportDevirtualizationSQMData(v2, 0LL);
        return 0LL;
      }
      (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v13 + 40LL))(v13, 1LL);
      if ( (*(int (__fastcall **)(void *, _QWORD, struct tagPOINT *, IDataObject *))(*(_QWORD *)v13 + 32LL))(
             v13,
             *((_QWORD *)this + 40),
             &v15,
             pdata) >= 0
        && SHDoDragDrop(*((HWND *)this + 39), pdata, 0LL, dwEffect, &dwEffect) == 262400 )
      {
        v9 = *((_QWORD *)this + 65);
        v10 = dwEffect;
        if ( !v9 )
          goto LABEL_15;
        if ( (*(unsigned int (__fastcall **)(__int64, __int64, _QWORD, IDataObject *))(*(_QWORD *)v9 + 24LL))(
               v9,
               36LL,
               dwEffect,
               pdata) )
        {
          v10 = dwEffect;
LABEL_15:
          if ( v10 == 2 && (unsigned int)DataObj_GetDWORD(pdata, word_18075561E, 0) == 2 )
          {
            _DidDropOnRecycleBin(pdata);
            SHInvokeCommandOnDataObject(*((HWND *)this + 38));
          }
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
      goto LABEL_19;
    }
  }
  return 2147500037LL;
}
