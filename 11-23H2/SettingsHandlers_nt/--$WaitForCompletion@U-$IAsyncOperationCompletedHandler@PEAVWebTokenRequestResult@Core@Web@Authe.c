/*
 * XREFs of ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18008673C
 * Callers:
 *     ??$BlockOnCompletionAndGetResults@U?$IAsyncOperationCompletedHandler@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@23@PEAUIWebTokenRequestResult@Core@Web@Authentication@Security@3@@@YAJPEAU?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@PEAPEAUIWebTokenRequestResult@Core@Web@Authentication@Security@2@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180084950 (--$BlockOnCompletionAndGetResults@U-$IAsyncOperationCompletedHandler@PEAVWebTokenRequestResult@C.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VFTMEventDelegate@?1???$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z@V1?1???$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@23@@@YAJ012@Z@$$V@Details@WRL@Microsoft@@YAJPEAPEAVFTMEventDelegate@?1???$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z@@Z @ 0x1800862F8 (--$MakeAndInitialize@VFTMEventDelegate@-1---$WaitForCompletion@U-$IAsyncOperationCo_ea_1800862F8.c)
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x1800904AC (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *>,Windows::Foundation::IAsyncOperation<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *>>(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        DWORD a2,
        __int64 a3)
{
  int ApartmentType; // ebx
  unsigned int v6; // r9d
  HWND v7; // rcx
  char v8; // r14
  signed int LastError; // eax
  __int64 v10; // rcx
  __int64 (__fastcall *v11)(_QWORD, GUID *, __int64 *); // rbx
  int v12; // eax
  int (__fastcall *v13)(_QWORD, GUID *, __int64 *); // rbx
  unsigned int lpdwindex; // [rsp+20h] [rbp-40h]
  unsigned int v16; // [rsp+28h] [rbp-38h]
  __int64 v17; // [rsp+30h] [rbp-30h] BYREF
  __int64 v18; // [rsp+38h] [rbp-28h] BYREF
  int (__fastcall ***v19)(_QWORD, _QWORD, _QWORD); // [rsp+40h] [rbp-20h] BYREF
  HANDLE Handles[3]; // [rsp+48h] [rbp-18h] BYREF
  APTTYPE pAptType; // [rsp+90h] [rbp+30h] BYREF
  __int64 v22; // [rsp+A0h] [rbp+40h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+A8h] [rbp+48h] BYREF

  v22 = a3;
  v19 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))a1;
  if ( a1 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*a1)[1])(a1);
  v18 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  ApartmentType = ___MakeAndInitialize_VFTMEventDelegate__1____WaitForCompletion_U__IAsyncOperationCompletedHandler_PEAVWebTokenRequestResult_Core_Web_Authentication_Security_Windows___Foundation_Windows__U__IAsyncOperation_PEAVWebTokenRequestResult_Core_Web_Authentication_Security_Windows___23___YAJPEAU__IAsyncOperation_PEAVWebTokenRequestResult_Core_Web_Authentication_Security_Windows___Foundation_Windows__W4tagCOWAIT_FLAGS__PEAX_Z_V1_1____WaitForCompletion_U__IAsyncOperationCompletedHandler_PEAVWebTokenRequestResult_Core_Web_Authentication_Security_Windows___Foundation_Windows__U__IAsyncOperation_PEAVWebTokenRequestResult_Core_Web_Authentication_Security_Windows___23___YAJ012_Z___V_Details_WRL_Microsoft__YAJPEAPEAVFTMEventDelegate__1____WaitForCompletion_U__IAsyncOperationCompletedHandler_PEAVWebTokenRequestResult_Core_Web_Authentication_Security_Windows___Foundation_Windows__U__IAsyncOperation_PEAVWebTokenRequestResult_Core_Web_Authentication_Security_Windows___23___YAJPEAU__IAsyncOperation_PEAVWebTokenRequestResult_Core_Web_Authentication_Security_Windows___Foundation_Windows__W4tagCOWAIT_FLAGS__PEAX_Z__Z(&v18);
  LODWORD(v22) = ApartmentType;
  if ( ApartmentType >= 0 )
  {
    ApartmentType = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64))(*a1)[6])(
                      a1,
                      v18);
    LODWORD(v22) = ApartmentType;
    if ( ApartmentType >= 0 )
    {
      v7 = *(HWND *)(v18 + 56);
      Handles[0] = v7;
      Handles[1] = 0LL;
      v8 = 0;
      if ( a2 == -1 )
      {
        if ( SHProcessMessagesUntilEventsEx(v7, Handles, 1u, v6, lpdwindex, v16) == -1 )
        {
          ApartmentType = -2147467259;
          goto LABEL_23;
        }
      }
      else
      {
        if ( a2 != -2 )
          goto LABEL_18;
        ApartmentType = CoGetApartmentType(&pAptType, &pAptQualifier);
        LODWORD(v22) = ApartmentType;
        if ( ApartmentType < 0 )
          goto LABEL_24;
        if ( pAptType == APTTYPE_STA && pAptQualifier == APTTYPEQUALIFIER_APPLICATION_STA )
        {
          a2 = 0;
          goto LABEL_18;
        }
        if ( WaitForMultipleObjectsEx(1u, Handles, 0, 0xFFFFFFFF, 0) == -1 )
        {
          LastError = GetLastError();
          ApartmentType = LastError;
          if ( LastError > 0 )
            ApartmentType = (unsigned __int16)LastError | 0x80070000;
          LODWORD(v22) = ApartmentType;
          goto LABEL_18;
        }
      }
      ApartmentType = v22;
LABEL_18:
      if ( ApartmentType < 0
        || a2 + 2 <= 1
        || (ApartmentType = CoWaitForMultipleHandles(a2, 0xFFFFFFFF, 1u, Handles, (LPDWORD)&pAptType),
            LODWORD(v22) = ApartmentType,
            ApartmentType < 0)
        || pAptType == APTTYPE_STA )
      {
LABEL_24:
        v10 = 0LL;
        v17 = 0LL;
        if ( v8 )
        {
          v11 = **a1;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
          v12 = v11(a1, &GUID_00000036_0000_0000_c000_000000000046, &v17);
          v10 = v17;
          if ( v12 >= 0 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 72LL))(v17);
            v10 = v17;
          }
          ApartmentType = v22;
        }
        if ( ApartmentType < 0 || *(_DWORD *)(v18 + 48) == 1 )
          goto LABEL_34;
        if ( !v10 )
        {
          v13 = (int (__fastcall *)(_QWORD, GUID *, __int64 *))**a1;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
          if ( v13(a1, &GUID_00000036_0000_0000_c000_000000000046, &v17) < 0 )
          {
LABEL_34:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
            ApartmentType = v22;
            goto LABEL_35;
          }
          v10 = v17;
        }
        (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 64LL))(v10, &v22);
        goto LABEL_34;
      }
      ApartmentType = -2147023673;
      v8 = 1;
LABEL_23:
      LODWORD(v22) = ApartmentType;
      goto LABEL_24;
    }
  }
LABEL_35:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  return (unsigned int)ApartmentType;
}
