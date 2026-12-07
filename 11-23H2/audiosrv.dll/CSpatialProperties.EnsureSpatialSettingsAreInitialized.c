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
  __int64 v7; // r8
  __int64 v8; // r9
  _DWORD *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // [rsp+58h] [rbp+17h] BYREF
  LONG v14; // [rsp+5Ch] [rbp+1Bh] BYREF
  int v15; // [rsp+60h] [rbp+1Fh] BYREF
  LONG v16; // [rsp+64h] [rbp+23h] BYREF
  __int64 v17; // [rsp+68h] [rbp+27h] BYREF
  __int64 v18; // [rsp+70h] [rbp+2Fh] BYREF
  __int64 v19; // [rsp+78h] [rbp+37h] BYREF
  GUID v20; // [rsp+80h] [rbp+3Fh] BYREF

  v13 = 0;
  v20 = GUID_00000000_0000_0000_0000_000000000000;
  v14 = 0;
  if ( !LOBYTE(lpCriticalSection[2].OwningThread) )
  {
    DebugInfo = lpCriticalSection[1].DebugInfo;
    if ( DebugInfo )
    {
      v3 = *(_QWORD *)&DebugInfo[1].Type;
      v4 = IsGetDefaultSpatialRenderingModePresent()
        && (int)GetDefaultSpatialSettingsForEndpoint(v3, (__int64)&v13, (__int64)&v20, (__int64)&v14) >= 0;
      EnterCriticalSection(lpCriticalSection);
      v18 = (__int64)lpCriticalSection;
      if ( v4
        && !LOBYTE(lpCriticalSection[2].OwningThread)
        && (*(int (__fastcall **)(ULONG_PTR, int *))(*(_QWORD *)lpCriticalSection[1].SpinCount + 112LL))(
             lpCriticalSection[1].SpinCount,
             &v13) < 0 )
      {
        BYTE2(lpCriticalSection[192].LockSemaphore) = 1;
        memset_0((char *)&lpCriticalSection[3].DebugInfo + 4, 0, 0x48uLL);
        memset_0(&lpCriticalSection[5], 0, 0x1D52uLL);
        HIDWORD(lpCriticalSection[4].SpinCount) = 0;
        v5 = v13;
        HIDWORD(lpCriticalSection[3].DebugInfo) = v13;
        LODWORD(lpCriticalSection[4].LockSemaphore) = v5;
        *(GUID *)&lpCriticalSection[3].OwningThread = v20;
        v6 = v14;
        LODWORD(lpCriticalSection[4].SpinCount) = v14 != 0;
        lpCriticalSection[3].RecursionCount = v6;
        v8 = (*(unsigned int (__fastcall **)(HANDLE, char *, _QWORD, _QWORD))(*(_QWORD *)lpCriticalSection[1].LockSemaphore
                                                                            + 48LL))(
               lpCriticalSection[1].LockSemaphore,
               (char *)&lpCriticalSection[3].DebugInfo + 4,
               0LL,
               0LL);
        v9 = *(_DWORD **)&lpCriticalSection[1].LockCount;
        if ( *v9 > 4u )
        {
          if ( tlgKeywordOn((__int64)v9, 16LL, v7, v8) )
          {
            v15 = v12;
            v16 = v14;
            LODWORD(v17) = v13;
            v19 = (__int64)&v20;
            v18 = v3;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              v10,
              (unsigned __int8 *)dword_1801984B7,
              v11,
              v12,
              (const WCHAR **)&v18,
              &v19,
              (__int64)&v17,
              (__int64)&v16,
              (__int64)&v15);
          }
        }
      }
      LOBYTE(lpCriticalSection[2].OwningThread) = 1;
      LeaveCriticalSection(lpCriticalSection);
    }
  }
}
