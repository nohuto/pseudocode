/*
 * XREFs of ?_ProcessRequestItem@CConflictDialogData@@AEAAXK@Z
 * Callers:
 *     ?_DrainWorkQueue@CConflictDialogData@@AEAAXXZ
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 *     SafeFreeConflictItemMetadata
 *     WPP_SF_D
 *     WPP_SF_Dd
 */

// Hidden C++ exception states: #wind=2
void __fastcall CConflictDialogData::_ProcessRequestItem(CConflictDialogData *this, unsigned int a2)
{
  __int64 v2; // rdi
  WPP_TRACE_CONTROL_BLOCK *v4; // rcx
  int v5; // esi
  __int64 v6; // r14
  int v7; // edx
  __int64 v8; // [rsp+20h] [rbp-59h]
  __int64 v9; // [rsp+40h] [rbp-39h] BYREF
  __int64 v10; // [rsp+48h] [rbp-31h] BYREF
  _BYTE v11[40]; // [rsp+50h] [rbp-29h] BYREF
  _BYTE v12[40]; // [rsp+78h] [rbp-1h] BYREF

  v2 = a2;
  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
  {
    WPP_SF_D(WPP_GLOBAL_Control->Logger, 0x56u, (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids, a2);
    v4 = WPP_GLOBAL_Control;
  }
  if ( *((_BYTE *)this + 44) )
  {
    if ( *((_QWORD *)this + 10) )
    {
      v10 = 0LL;
      v9 = 0LL;
      memset_0(v11, 0, 0x50uLL);
      v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *, __int64 *, __int64 *))(**((_QWORD **)this + 9) + 72LL))(
             *((_QWORD *)this + 9),
             (unsigned int)v2,
             v11,
             &v10,
             &v9);
      if ( v5 < 0 )
      {
        goto LABEL_10;
      }
      v6 = *((_QWORD *)this + 10);
      if ( v6 )
      {
        v7 = *(_DWORD *)(*((_QWORD *)this + 7) + 4 * v2);
        v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int64, __int64, _BYTE *))(*(_QWORD *)v6 + 24LL))(
               v6,
               (unsigned int)v2,
               2 - (unsigned int)(((v7 - 9) & 0xFFFFFFFD) != 0),
               (unsigned int)((unsigned int)(v7 - 10) <= 1) + 1,
               v10,
               v9,
               v11);
      }
      SafeFreeConflictItemMetadata((__int64)v11);
      SafeFreeConflictItemMetadata((__int64)v12);
      if ( v5 < 0 )
      {
LABEL_10:
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 2) != 0 )
        {
          LODWORD(v8) = v5;
          WPP_SF_Dd(
            WPP_GLOBAL_Control->Logger,
            0x57u,
            (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids,
            v2,
            v8);
        }
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v9);
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v10);
    }
    else if ( v4 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v4->Flags[0] & 8) != 0 )
    {
      WPP_SF_D(v4->Logger, 0x58u, (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids, v2);
    }
  }
}
