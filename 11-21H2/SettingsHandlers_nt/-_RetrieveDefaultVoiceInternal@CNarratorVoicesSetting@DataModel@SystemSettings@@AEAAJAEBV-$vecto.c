/*
 * XREFs of ?_RetrieveDefaultVoiceInternal@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJAEBV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@PEBGPEAPEAG@Z @ 0x18007D99C
 * Callers:
 *     ?_RetrieveDefaultVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18007D790 (-_RetrieveDefaultVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18001647C (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Emplace_reallocate@U?$pair@HVCComBSTR@ATL@@@std@@@?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@QEAAPEAU?$pair@HVCComBSTR@ATL@@@1@QEAU21@$$QEAU21@@Z @ 0x1800758BC (--$_Emplace_reallocate@U-$pair@HVCComBSTR@ATL@@@std@@@-$vector@U-$pair@HVCComBSTR@ATL@@@std@@V-$.c)
 *     ??1?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@QEAA@XZ @ 0x180076848 (--1-$vector@U-$pair@HVCComBSTR@ATL@@@std@@V-$allocator@U-$pair@HVCComBSTR@ATL@@@std@@@2@@std@@QE.c)
 *     ?Append@CComBSTR@ATL@@QEAAJPEBG@Z @ 0x180077450 (-Append@CComBSTR@ATL@@QEAAJPEBG@Z.c)
 *     ?_ComputeLocaleMatchScore@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAHPEBG0@Z @ 0x18007C5F0 (-_ComputeLocaleMatchScore@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAHPEBG0@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveDefaultVoiceInternal(
        __int64 a1,
        __int64 **a2,
        unsigned __int16 *a3,
        _QWORD *a4)
{
  unsigned __int16 *v5; // r15
  int v7; // esi
  HRESULT v8; // eax
  unsigned __int32 v9; // ebx
  __int64 result; // rax
  OLECHAR *v11; // r14
  __int64 *v12; // r13
  __int64 *v13; // rax
  __int64 v14; // rdi
  int (__fastcall *v15)(__int64, HSTRING *); // rbx
  unsigned __int16 *StringRawBuffer; // rax
  SystemSettings::DataModel::CNarratorVoicesSetting *v17; // rcx
  int matched; // r12d
  BSTR v19; // rbx
  int (__fastcall *v20)(BSTR, HSTRING, HSTRING *); // rsi
  PCWSTR v21; // rax
  BSTR v22; // rcx
  int (__fastcall *v23)(__int64, HSTRING *); // rbx
  const unsigned __int16 *v24; // rax
  int v25; // eax
  CHAR *v26; // rbx
  OLECHAR *v27; // r15
  __int64 v28; // rsi
  UINT v29; // eax
  UINT v30; // eax
  BSTR v31; // rax
  __int64 v32; // rcx
  _DWORD *v33; // rdx
  _DWORD *i; // r8
  _DWORD *v35; // rcx
  __int64 v36; // rax
  const char *v37; // r9
  BSTR bstr; // [rsp+20h] [rbp-A8h] BYREF
  HSTRING v39; // [rsp+28h] [rbp-A0h] BYREF
  HSTRING string; // [rsp+30h] [rbp-98h] BYREF
  HSTRING v41; // [rsp+38h] [rbp-90h] BYREF
  __int64 v42; // [rsp+40h] [rbp-88h] BYREF
  HSTRING v43; // [rsp+48h] [rbp-80h] BYREF
  __int128 v44; // [rsp+50h] [rbp-78h] BYREF
  __int64 v45; // [rsp+60h] [rbp-68h]
  int v46; // [rsp+68h] [rbp-60h] BYREF
  OLECHAR *v47; // [rsp+70h] [rbp-58h]
  __int64 *v48; // [rsp+78h] [rbp-50h]
  __int64 v49; // [rsp+80h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]
  int v51; // [rsp+D0h] [rbp+8h]

  v5 = a3;
  v7 = 0;
  v51 = 0;
  WindowsDeleteString(0LL);
  string = 0LL;
  v8 = WindowsCreateString(L"NarratorTuned", 0xDu, &string);
  v9 = v8;
  if ( v8 >= 0 )
  {
    *a4 = 0LL;
    v44 = 0LL;
    v11 = 0LL;
    v45 = 0LL;
    v39 = 0LL;
    v12 = *a2;
    v13 = a2[1];
    v48 = v13;
    try
    {
      while ( v12 != v13 )
      {
        v14 = *v12;
        v49 = v14;
        if ( v14 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
        v43 = 0LL;
        v15 = *(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v14 + 64LL);
        WindowsDeleteString(0LL);
        v43 = 0LL;
        if ( v15(v14, &v43) >= 0 )
        {
          StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(v43, 0LL);
          matched = SystemSettings::DataModel::CNarratorVoicesSetting::_ComputeLocaleMatchScore(
                      v17,
                      v5,
                      StringRawBuffer);
          v42 = 0LL;
          if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v14)(
                 v14,
                 &GUID_f0626d83_e091_4e62_945d_aad32eed512a,
                 &v42) >= 0 )
          {
            bstr = 0LL;
            if ( (*(int (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v42 + 56LL))(v42, &bstr) >= 0 )
            {
              v41 = 0LL;
              v19 = bstr;
              v20 = *(int (__fastcall **)(BSTR, HSTRING, HSTRING *))(*(_QWORD *)bstr + 48LL);
              WindowsDeleteString(0LL);
              v41 = 0LL;
              if ( v20(v19, string, &v41) >= 0 )
              {
                v21 = WindowsGetStringRawBuffer(v41, 0LL);
                if ( *v21 == 49 && !v21[1] )
                  ++matched;
              }
              WindowsDeleteString(v41);
              v7 = v51;
            }
            v22 = bstr;
            if ( bstr )
            {
              bstr = 0LL;
              (*(void (__fastcall **)(BSTR))(*(_QWORD *)v22 + 16LL))(v22);
            }
          }
          v23 = *(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v14 + 72LL);
          WindowsDeleteString(v39);
          v39 = 0LL;
          if ( v23(v14, &v39) >= 0 )
          {
            bstr = 0LL;
            v24 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v39, 0LL);
            v25 = ATL::CComBSTR::Append(&bstr, v24);
            v26 = (CHAR *)bstr;
            if ( v25 >= 0 )
            {
              v46 = matched;
              if ( bstr )
              {
                v29 = SysStringByteLen(bstr);
                v27 = SysAllocStringByteLen(v26, v29);
                v11 = v27;
                v47 = v27;
                if ( !v27 )
                  ATL::AtlThrowImpl(-2147024882);
              }
              else
              {
                v27 = 0LL;
                v47 = 0LL;
              }
              v51 = v7 | 1;
              v28 = *((_QWORD *)&v44 + 1);
              if ( *((_QWORD *)&v44 + 1) == v45 )
              {
                std::vector<std::pair<int,ATL::CComBSTR>>::_Emplace_reallocate<std::pair<int,ATL::CComBSTR>>(
                  &v44,
                  *((__int64 *)&v44 + 1),
                  (__int64)&v46);
                v11 = v47;
              }
              else
              {
                **((_DWORD **)&v44 + 1) = matched;
                if ( v27 )
                {
                  v30 = SysStringByteLen(v27);
                  v31 = SysAllocStringByteLen((LPCSTR)v27, v30);
                  *(_QWORD *)(v28 + 8) = v31;
                  if ( !v31 )
                    ATL::AtlThrowImpl(-2147024882);
                }
                else
                {
                  *(_QWORD *)(v28 + 8) = 0LL;
                }
                *((_QWORD *)&v44 + 1) += 16LL;
              }
              SysFreeString(v11);
              v5 = a3;
              v11 = 0LL;
            }
            SysFreeString((BSTR)v26);
          }
          v32 = v42;
          if ( v42 )
          {
            v42 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
          }
          v7 = v51;
        }
        WindowsDeleteString(v43);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        ++v12;
        v13 = v48;
      }
      v33 = (_DWORD *)v44;
      if ( (_QWORD)v44 != *((_QWORD *)&v44 + 1) )
      {
        for ( i = (_DWORD *)(v44 + 16); i != *((_DWORD **)&v44 + 1); i += 4 )
        {
          v35 = i;
          if ( *v33 >= *i )
            v35 = v33;
          v33 = v35;
        }
        if ( v33 != *((_DWORD **)&v44 + 1) && (int)*v33 > 0 )
        {
          v36 = *((_QWORD *)v33 + 1);
          *((_QWORD *)v33 + 1) = 0LL;
          *a4 = v36;
        }
      }
      WindowsDeleteString(v39);
      v39 = 0LL;
      std::vector<std::pair<int,ATL::CComBSTR>>::~vector<std::pair<int,ATL::CComBSTR>>((__int64 *)&v44);
      WindowsDeleteString(string);
      result = 0LL;
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x252,
                             (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
                             v37);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1FD,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      (const char *)(unsigned int)v8);
    WindowsDeleteString(string);
    return v9;
  }
  return result;
}
