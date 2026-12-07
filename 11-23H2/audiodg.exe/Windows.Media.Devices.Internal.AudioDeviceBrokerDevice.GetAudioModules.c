/*
 * XREFs of ?GetAudioModules@AudioDeviceBrokerDevice@Internal@Devices@Media@Windows@@UEAAJPEAU?$IVector@PEAVAudioDeviceModule@Devices@Media@Windows@@@Collections@Foundation@5@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Make@VAudioDeviceModule@Devices@Media@Windows@@PEAUHSTRING__@@AEAKPEAU5@AEAKAEAKPEAVAudioDeviceBrokerDevice@Internal@234@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VAudioDeviceModule@Devices@Media@Windows@@@12@$$QEAPEAUHSTRING__@@AEAK011$$QEAPEAVAudioDeviceBrokerDevice@Internal@Devices@Media@Windows@@@Z
 *     ??1?$unique_ptr@UKSDATAFORMAT_WAVEFORMATEX@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ
 *     ?GuidToHString@@YAJU_GUID@@PEAPEAUHSTRING__@@@Z
 *     ?KsSendProperty@AudioDeviceBrokerDevice@Internal@Devices@Media@Windows@@AEAAJPEAUKSIDENTIFIER@@KPEAXIPEAK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Media::Devices::Internal::AudioDeviceBrokerDevice::GetAudioModules(
        RTL_SRWLOCK *this,
        __int64 a2)
{
  unsigned int v4; // ebx
  int v5; // ecx
  __int64 v7; // rdx
  unsigned int *v8; // rax
  unsigned int *v9; // rdi
  int v10; // eax
  unsigned int v11; // esi
  __int64 v12; // rdx
  struct _GUID *v13; // r15
  const unsigned __int16 *v14; // rsi
  int v15; // r14d
  Windows::Media::Devices::AudioDeviceModule *v16; // r14
  __int64 v17; // rdx
  HSTRING v18; // [rsp+40h] [rbp-39h] BYREF
  UINT32 length[2]; // [rsp+48h] [rbp-31h] BYREF
  unsigned int *v20; // [rsp+50h] [rbp-29h] BYREF
  Windows::Media::Devices::AudioDeviceModule *v21; // [rsp+58h] [rbp-21h] BYREF
  HSTRING v22; // [rsp+60h] [rbp-19h] BYREF
  struct _GUID v23; // [rsp+70h] [rbp-9h] BYREF
  struct KSIDENTIFIER v24; // [rsp+80h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  SIZE_T cb; // [rsp+E8h] [rbp+6Fh] BYREF
  int v27; // [rsp+F0h] [rbp+77h]
  HSTRING string; // [rsp+F8h] [rbp+7Fh] BYREF

  v4 = 0;
  v20 = 0LL;
  LODWORD(cb) = 0;
  if ( !a2 )
  {
    v4 = -2147024809;
    v7 = 2423LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"avcore\\audiocore\\deviceapi\\device\\lib\\audiodevicemodule.cpp",
      (const char *)v4);
    goto LABEL_4;
  }
  v24.Set = GUID_c034fdb0_ff75_47c8_aa3c_ee46716b50c6;
  *(&v24.Alignment + 2) = 0x100000001LL;
  v5 = Windows::Media::Devices::Internal::AudioDeviceBrokerDevice::KsSendProperty(
         this,
         &v24,
         32LL,
         0LL,
         0,
         (unsigned int *)&cb);
  if ( (int)(v5 + 0x80000000) >= 0 && v5 != -2147024662 || !(_DWORD)cb )
  {
    goto LABEL_4;
  }
  v8 = (unsigned int *)CoTaskMemAlloc((unsigned int)cb);
  v9 = v8;
  v20 = v8;
  if ( v8 )
  {
    memset_0(v8, 0, (unsigned int)cb);
    v10 = Windows::Media::Devices::Internal::AudioDeviceBrokerDevice::KsSendProperty(
            this,
            &v24,
            32LL,
            v9,
            cb,
            (unsigned int *)&cb);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2460LL,
        (__int64)"avcore\\audiocore\\deviceapi\\device\\lib\\audiodevicemodule.cpp",
        (const char *)(unsigned int)v10);
      v4 = v11;
LABEL_4:
      wistd::unique_ptr<KSDATAFORMAT_WAVEFORMATEX,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<KSDATAFORMAT_WAVEFORMATEX,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&v20);
      return v4;
    }
    if ( (unsigned int)cb < 8 )
    {
      v7 = 2463LL;
LABEL_13:
      v4 = -2147418113;
      goto LABEL_14;
    }
    v12 = v9[1];
    if ( (unsigned int)cb < (unsigned __int64)(8 * v12 + 8) )
    {
      v7 = 2465LL;
      goto LABEL_13;
    }
    v13 = (struct _GUID *)(v9 + 2);
    v27 = 0;
    if ( (_DWORD)v12 )
    {
      v14 = (const unsigned __int16 *)(v9 + 9);
      while ( 1 )
      {
        string = 0LL;
        *(_QWORD *)length = 0LL;
        WindowsDeleteString(0LL);
        v18 = 0LL;
        v23 = *v13;
        v15 = GuidToHString(&v23, &v18);
        if ( v15 < 0 )
        {
          break;
        }
        v15 = StringCchLengthW(v14, 128LL, (unsigned __int64 *)length);
        if ( v15 < 0 )
        {
          v17 = 2476LL;
          goto LABEL_28;
        }
        WindowsDeleteString(string);
        string = 0LL;
        v15 = WindowsCreateString(v14, length[0], &string);
        if ( v15 < 0 )
        {
          v17 = 2477LL;
          goto LABEL_28;
        }
        *(_QWORD *)length = this;
        v22 = string;
        *(_QWORD *)&v23.Data1 = v18;
        Microsoft::WRL::Details::Make<Windows::Media::Devices::AudioDeviceModule,HSTRING__ *,unsigned long &,HSTRING__ *,unsigned long &,unsigned long &,Windows::Media::Devices::Internal::AudioDeviceBrokerDevice *>(
          &v21,
          (HSTRING *)&v23,
          (int *)v14 - 3,
          &v22,
          (unsigned int *)v14 - 2,
          (unsigned int *)v14 - 1,
          (struct Windows::Media::Devices::Internal::IAudioDeviceBrokerDevice **)length);
        v16 = v21;
        if ( !v21 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            2485LL,
            (__int64)"avcore\\audiocore\\deviceapi\\device\\lib\\audiodevicemodule.cpp",
            (const char *)0x8007000ELL);
          WindowsDeleteString(string);
          string = 0LL;
          WindowsDeleteString(v18);
          v18 = 0LL;
          v4 = -2147024882;
          goto LABEL_4;
        }
        (*(void (__fastcall **)(__int64, Windows::Media::Devices::AudioDeviceModule *))(*(_QWORD *)a2 + 104LL))(a2, v21);
        v13 = (struct _GUID *)((char *)v13 + 284);
        v14 += 142;
        v21 = 0LL;
        (*(void (__fastcall **)(Windows::Media::Devices::AudioDeviceModule *))(*(_QWORD *)v16 + 16LL))(v16);
        WindowsDeleteString(string);
        string = 0LL;
        WindowsDeleteString(v18);
        if ( ++v27 >= v9[1] )
        {
          goto LABEL_23;
        }
      }
      v17 = 2475LL;
LABEL_28:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v17,
        (__int64)"avcore\\audiocore\\deviceapi\\device\\lib\\audiodevicemodule.cpp",
        (const char *)(unsigned int)v15);
      WindowsDeleteString(string);
      string = 0LL;
      WindowsDeleteString(v18);
      v18 = 0LL;
      v4 = v15;
      goto LABEL_4;
    }
LABEL_23:
    CoTaskMemFree(v9);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2452LL,
      (__int64)"avcore\\audiocore\\deviceapi\\device\\lib\\audiodevicemodule.cpp",
      (const char *)0x8007000ELL);
    wistd::unique_ptr<KSDATAFORMAT_WAVEFORMATEX,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<KSDATAFORMAT_WAVEFORMATEX,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&v20);
    return 2147942414LL;
  }
}
