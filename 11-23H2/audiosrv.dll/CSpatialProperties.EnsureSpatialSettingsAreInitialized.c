/*
 * XREFs of ?EnsureSpatialSettingsAreInitialized@CSpatialProperties@@QEAAXXZ
 * Callers:
 *     ?GetEndpointCharacteristics@CEndpointCharacteristicsCache@@UEAAJPEBGHHPEAPEAVCEndpointCharacteristics@@@Z
 *     std::for_each_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_wil::com_ptr_t_CEndpointCharacteristics_wil::err_returncode_policy_________lambda_dd5a36618363c980e2dbe2951b82ae74___
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@55@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 *     IsGetDefaultSpatialRenderingModePresent
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSpatialProperties::EnsureSpatialSettingsAreInitialized(LPCRITICAL_SECTION lpCriticalSection)
{
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rax
  __int64 v3; // rsi
  bool v4; // bl
  int v5; // eax
  LONG v6; // eax
  _DWORD *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // [rsp+58h] [rbp+17h] BYREF
  LONG v12; // [rsp+5Ch] [rbp+1Bh] BYREF
  int v13; // [rsp+60h] [rbp+1Fh] BYREF
  LONG v14; // [rsp+64h] [rbp+23h] BYREF
  __int64 v15; // [rsp+68h] [rbp+27h] BYREF
  __int64 v16; // [rsp+70h] [rbp+2Fh] BYREF
  __int64 v17; // [rsp+78h] [rbp+37h] BYREF
  GUID v18; // [rsp+80h] [rbp+3Fh] BYREF

  v11 = 0;
  v18 = GUID_00000000_0000_0000_0000_000000000000;
  v12 = 0;
  if ( !LOBYTE(lpCriticalSection[2].OwningThread) )
  {
    DebugInfo = lpCriticalSection[1].DebugInfo;
    if ( DebugInfo )
    {
      v3 = *(_QWORD *)&DebugInfo[1].Type;
      v4 = IsGetDefaultSpatialRenderingModePresent()
        && (int)GetDefaultSpatialSettingsForEndpoint(v3, (__int64)&v11, (__int64)&v18, (__int64)&v12) >= 0;
      EnterCriticalSection(lpCriticalSection);
      v16 = (__int64)lpCriticalSection;
      if ( v4
        && !LOBYTE(lpCriticalSection[2].OwningThread)
        && (*(int (__fastcall **)(ULONG_PTR, int *))(*(_QWORD *)lpCriticalSection[1].SpinCount + 112LL))(
             lpCriticalSection[1].SpinCount,
             &v11) < 0 )
      {
        BYTE2(lpCriticalSection[192].LockSemaphore) = 1;
        memset_0((char *)&lpCriticalSection[3].DebugInfo + 4, 0, 0x48uLL);
        memset_0(&lpCriticalSection[5], 0, 0x1D52uLL);
        HIDWORD(lpCriticalSection[4].SpinCount) = 0;
        v5 = v11;
        HIDWORD(lpCriticalSection[3].DebugInfo) = v11;
        LODWORD(lpCriticalSection[4].LockSemaphore) = v5;
        *(GUID *)&lpCriticalSection[3].OwningThread = v18;
        v6 = v12;
        LODWORD(lpCriticalSection[4].SpinCount) = v12 != 0;
        lpCriticalSection[3].RecursionCount = v6;
        (*(void (__fastcall **)(HANDLE, char *, _QWORD, _QWORD))(*(_QWORD *)lpCriticalSection[1].LockSemaphore + 48LL))(
          lpCriticalSection[1].LockSemaphore,
          (char *)&lpCriticalSection[3].DebugInfo + 4,
          0LL,
          0LL);
        v7 = *(_DWORD **)&lpCriticalSection[1].LockCount;
        if ( *v7 > 4u )
        {
          if ( tlgKeywordOn((__int64)v7, 16LL) )
          {
            v13 = v10;
            v14 = v12;
            LODWORD(v15) = v11;
            v17 = (__int64)&v18;
            v16 = v3;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              v8,
              (unsigned __int8 *)dword_1801984B7,
              v9,
              v10,
              (const WCHAR **)&v16,
              &v17,
              (__int64)&v15,
              (__int64)&v14,
              (__int64)&v13);
          }
        }
      }
      LOBYTE(lpCriticalSection[2].OwningThread) = 1;
      LeaveCriticalSection(lpCriticalSection);
    }
  }
}
