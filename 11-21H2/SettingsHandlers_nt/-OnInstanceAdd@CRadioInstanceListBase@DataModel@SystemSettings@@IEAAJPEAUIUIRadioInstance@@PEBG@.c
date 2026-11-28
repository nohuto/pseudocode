/*
 * XREFs of ?OnInstanceAdd@CRadioInstanceListBase@DataModel@SystemSettings@@IEAAJPEAUIUIRadioInstance@@PEBG@Z @ 0x18017C390
 * Callers:
 *     ?HandleNotification@CRadioInstanceListBase@DataModel@SystemSettings@@UEAAXURadioNotification@23@@Z @ 0x18017BB80 (-HandleNotification@CRadioInstanceListBase@DataModel@SystemSettings@@UEAAXURadioNotification@23@.c)
 * Callees:
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18004171C (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18004D560 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ??$Make@VCRadioInstance@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRadioInstance@DataModel@SystemSettings@@@12@XZ @ 0x18017A928 (--$Make@VCRadioInstance@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCRad.c)
 *     ?GetRadioInstanceIndex@CRadioInstanceListBase@DataModel@SystemSettings@@IEAA_NPEBGPEAI@Z @ 0x18017B73C (-GetRadioInstanceIndex@CRadioInstanceListBase@DataModel@SystemSettings@@IEAA_NPEBGPEAI@Z.c)
 *     ?Initialize@CRadioInstance@DataModel@SystemSettings@@QEAAJPEAUIUIRadioInstance@@@Z @ 0x18017BCA8 (-Initialize@CRadioInstance@DataModel@SystemSettings@@QEAAJPEAUIUIRadioInstance@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall SystemSettings::DataModel::CRadioInstanceListBase::OnInstanceAdd(
        _RTL_CRITICAL_SECTION *this,
        struct IUIRadioInstance *a2,
        const WCHAR *a3)
{
  int Size; // edi
  __int64 v7; // rax
  SystemSettings::DataModel::CRadioInstance *v8; // rbx
  unsigned int v9; // r12d
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v14; // [rsp+20h] [rbp-59h] BYREF
  _BYTE v15[24]; // [rsp+28h] [rbp-51h]
  __int64 v16; // [rsp+40h] [rbp-39h]
  SystemSettings::DataModel::CRadioInstance *v17; // [rsp+48h] [rbp-31h] BYREF
  LPVOID pv[4]; // [rsp+50h] [rbp-29h] BYREF
  __int128 v19; // [rsp+70h] [rbp-9h] BYREF
  __int128 v20; // [rsp+80h] [rbp+7h]
  _RTL_CRITICAL_SECTION *v21; // [rsp+90h] [rbp+17h]
  unsigned int v22; // [rsp+E0h] [rbp+67h] BYREF
  unsigned int v23; // [rsp+F8h] [rbp+7Fh] BYREF

  Size = ((__int64 (__fastcall *)(_RTL_CRITICAL_SECTION *))this->DebugInfo[5].ProcessLocksList.Blink)(this);
  if ( Size >= 0
    && (*(unsigned __int8 (__fastcall **)(_RTL_CRITICAL_SECTION *, struct IUIRadioInstance *))&this->DebugInfo[5].EntryCount)(
         this,
         a2) )
  {
    pv[0] = 0LL;
    v7 = *(_QWORD *)a2;
    pv[1] = (LPVOID)-1LL;
    pv[2] = (LPVOID)-1LL;
    Size = (*(__int64 (__fastcall **)(struct IUIRadioInstance *, LPVOID *))(v7 + 24))(a2, pv);
    if ( Size >= 0
      && !SystemSettings::DataModel::CRadioInstanceListBase::GetRadioInstanceIndex(
            (SystemSettings::DataModel::CRadioInstanceListBase *)this,
            (const WCHAR *)pv[0],
            &v22) )
    {
      Microsoft::WRL::Details::Make<SystemSettings::DataModel::CRadioInstance,>((__int64 *)&v17);
      v8 = v17;
      if ( v17 )
      {
        v22 = 0;
        Size = SystemSettings::DataModel::CRadioInstance::Initialize((HSTRING *)v17, a2);
        if ( Size >= 0 )
        {
          EnterCriticalSection(this + 6);
          v21 = this + 6;
          v14 = 0LL;
          Size = (**(__int64 (__fastcall ***)(SystemSettings::DataModel::CRadioInstance *, GUID *, __int64 *))v8)(
                   v8,
                   &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
                   &v14);
          if ( Size >= 0 )
          {
            v9 = 0;
            if ( a3
              && *a3
              && SystemSettings::DataModel::CRadioInstanceListBase::GetRadioInstanceIndex(
                   (SystemSettings::DataModel::CRadioInstanceListBase *)this,
                   a3,
                   &v23) )
            {
              v9 = v23 + 1;
            }
            Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
                     (__int64)this[7].DebugInfo,
                     &v22);
            if ( Size >= 0 )
              Size = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                       (__int64)this[7].DebugInfo,
                       v9,
                       v14,
                       0);
          }
          v10 = v14;
          if ( v14 )
          {
            v14 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
          }
          if ( this != (_RTL_CRITICAL_SECTION *)-240LL )
            LeaveCriticalSection(this + 6);
          if ( Size >= 0 )
          {
            if ( !v22 )
            {
              *(_DWORD *)v15 = 4;
              *(_OWORD *)&v15[8] = 0LL;
              v16 = 0LL;
              v11 = *(_QWORD *)&this[5].LockCount;
              v19 = *(_OWORD *)v15;
              v20 = 0uLL;
              (*(void (__fastcall **)(LONG *, __int128 *))(v11 + 8))(&this[5].LockCount, &v19);
            }
            *(_DWORD *)v15 = 5;
            *(_OWORD *)&v15[8] = 0LL;
            v16 = 0LL;
            v12 = *(_QWORD *)&this[5].LockCount;
            v19 = *(_OWORD *)v15;
            v20 = 0uLL;
            (*(void (__fastcall **)(LONG *, __int128 *))(v12 + 8))(&this[5].LockCount, &v19);
          }
        }
      }
      else
      {
        Size = -2147024882;
      }
      if ( v8 )
        (*(void (__fastcall **)(SystemSettings::DataModel::CRadioInstance *))(*(_QWORD *)v8 + 16LL))(v8);
    }
    if ( pv[0] )
      CoTaskMemFree(pv[0]);
  }
  return (unsigned int)Size;
}
