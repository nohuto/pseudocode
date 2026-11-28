/*
 * XREFs of ?InternalResumeRT@CLocalMetadataResultsTask@@UEAAJXZ @ 0x18063AD00
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180062C48 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x18007CC90 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_DoWork@CLocalMetadataResultsTask@@AEAAJIPEBQEBGPEBG@Z @ 0x18063B038 (-_DoWork@CLocalMetadataResultsTask@@AEAAJIPEBQEBGPEBG@Z.c)
 *     ?UnMarshal@CTypeAheadLocalSettings@@QEAAJXZ @ 0x180654B28 (-UnMarshal@CTypeAheadLocalSettings@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CLocalMetadataResultsTask::InternalResumeRT(CLocalMetadataResultsTask *this)
{
  int Instance; // ebx
  const struct _GUID *v3; // rdx
  __int64 v4; // rcx
  unsigned int v5; // edi
  LPVOID v6; // rbx
  __int64 (__fastcall *v7)(LPVOID, _QWORD, _QWORD, __int64, _QWORD, _DWORD, _QWORD, _QWORD, void *, LPVOID *); // r14
  unsigned int v8; // edx
  const unsigned __int16 *const *v9; // r8
  __int64 v11; // [rsp+60h] [rbp+7h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // [rsp+68h] [rbp+Fh] BYREF
  void *v13; // [rsp+70h] [rbp+17h] BYREF
  LPVOID pv; // [rsp+78h] [rbp+1Fh] BYREF
  LPVOID ppv[2]; // [rsp+80h] [rbp+27h] BYREF

  Instance = 0;
  if ( ***((_WORD ***)this + 10) )
  {
    ppv[0] = 0LL;
    Instance = CoCreateInstance(
                 &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
                 0LL,
                 1u,
                 &GUID_be02073f_399f_4d54_8fd2_fbb19b44b755,
                 ppv);
    if ( Instance >= 0 )
    {
      pv = 0LL;
      Instance = CTypeAheadLocalSettings::UnMarshal((CLocalMetadataResultsTask *)((char *)this + 136));
      if ( Instance >= 0 )
      {
        v13 = 0LL;
        Instance = CEnumerableObjectCollection::CreateInstance(v4, v3, &v13);
        if ( Instance >= 0 )
        {
          v5 = 0;
          while ( v5 < *((_DWORD *)this + 40) )
          {
            v12 = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
            Instance = STORAGE_CStorageItem_GetValidatedStorageItem(
                         *(_QWORD *)(*((_QWORD *)this + 21) + 8LL * v5),
                         *((_QWORD *)this + 23),
                         &v12);
            if ( Instance >= 0 )
            {
              v11 = 0LL;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
              Instance = (**v12)(v12, &GUID_00000000_0000_0000_c000_000000000046, &v11);
              if ( Instance >= 0 )
                Instance = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v13 + 40LL))(v13, v11);
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
            ++v5;
            if ( Instance < 0 )
              goto LABEL_15;
          }
          v6 = ppv[0];
          v7 = *(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, __int64, _QWORD, _DWORD, _QWORD, _QWORD, void *, LPVOID *))(*(_QWORD *)ppv[0] + 96LL);
          CoTaskMemFree(pv);
          Instance = v7(
                       v6,
                       **((_QWORD **)this + 10),
                       (unsigned int)(*((_DWORD *)this + 22) - 1),
                       *((_QWORD *)this + 10) + 8LL,
                       *((_QWORD *)this + 15),
                       *((_DWORD *)this + 36),
                       *((_QWORD *)this + 19),
                       *((_QWORD *)this + 17),
                       v13,
                       &pv);
          if ( Instance >= 0 )
            Instance = CLocalMetadataResultsTask::_DoWork(this, v8, v9, (const unsigned __int16 *)pv);
        }
LABEL_15:
        ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v13);
      }
      CoTaskMemFree(pv);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)ppv);
  }
  return (unsigned int)Instance;
}
