/*
 * XREFs of ?_ProcessRequestItem@CConflictDialogData@@AEAAXK@Z @ 0x18058DFB8
 * Callers:
 *     ?_DrainWorkQueue@CConflictDialogData@@AEAAXXZ @ 0x18058BA28 (-_DrainWorkQueue@CConflictDialogData@@AEAAXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800ABDEC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     WPP_SF_D @ 0x18026E1E8 (WPP_SF_D.c)
 *     WPP_SF_Dd @ 0x18026E360 (WPP_SF_Dd_ea_18026E360.c)
 *     SafeFreeConflictItemMetadata @ 0x1804EB8F4 (SafeFreeConflictItemMetadata.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CConflictDialogData::_ProcessRequestItem(CConflictDialogData *this, unsigned int a2)
{
  __int64 v2; // rdi
  _UNKNOWN **v4; // rcx
  int v5; // esi
  __int64 v6; // r14
  int v7; // edx
  __int64 v8; // [rsp+40h] [rbp-39h] BYREF
  __int64 v9; // [rsp+48h] [rbp-31h] BYREF
  _BYTE v10[40]; // [rsp+50h] [rbp-29h] BYREF
  _BYTE v11[40]; // [rsp+78h] [rbp-1h] BYREF

  v2 = a2;
  v4 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x56u, (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids, a2);
    v4 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  if ( *((_BYTE *)this + 44) )
  {
    if ( *((_QWORD *)this + 10) )
    {
      v9 = 0LL;
      v8 = 0LL;
      memset_0(v10, 0, 0x50uLL);
      v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *, __int64 *, __int64 *))(**((_QWORD **)this + 9) + 72LL))(
             *((_QWORD *)this + 9),
             (unsigned int)v2,
             v10,
             &v9,
             &v8);
      if ( v5 < 0 )
        goto LABEL_10;
      v6 = *((_QWORD *)this + 10);
      if ( v6 )
      {
        v7 = *(_DWORD *)(*((_QWORD *)this + 7) + 4 * v2);
        v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int64, __int64, _BYTE *))(*(_QWORD *)v6 + 24LL))(
               v6,
               (unsigned int)v2,
               2 - (unsigned int)(((v7 - 9) & 0xFFFFFFFD) != 0),
               (unsigned int)((unsigned int)(v7 - 10) <= 1) + 1,
               v9,
               v8,
               v10);
      }
      SafeFreeConflictItemMetadata((__int64)v10);
      SafeFreeConflictItemMetadata((__int64)v11);
      if ( v5 < 0 )
      {
LABEL_10:
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x57u,
            (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids,
            v2);
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v8);
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v9);
    }
    else if ( v4 != &WPP_GLOBAL_Control && (*((_BYTE *)v4 + 28) & 8) != 0 )
    {
      WPP_SF_D((__int64)v4[2], 0x58u, (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids, v2);
    }
  }
}
