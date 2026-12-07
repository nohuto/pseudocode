/*
 * XREFs of ?CreateSharedResource@CChannel@@UEAAJW4Enum@DwmResourceType@@PEAIPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CChannelLock@CChannel@@QEAA@PEAV1@@Z
 *     ??1CChannelLock@CChannel@@QEAA@XZ
 *     ??1CPresentStats@CDummyRemotingSwapChain@@QEAA@XZ
 *     ?CreateNewHandleTableEntry@CChannel@@AEAAXIW4MIL_RESOURCE_TYPE@@PEAUIUnknown@@@Z
 *     ?GetFreeHandle@CChannel@@AEAAIXZ
 *     ?MilTypeFromDwmType@CChannel@@CAJW4Enum@DwmResourceType@@PEAW4MIL_RESOURCE_TYPE@@@Z
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?SendCommand@CChannel@@QEAAJPEAXI@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CChannel::CreateSharedResource(__int64 a1, unsigned int a2, _DWORD *a3, HANDLE *a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rcx
  unsigned int v11; // ebx
  int v12; // eax
  int v13; // esi
  int SharedResourceHandle; // eax
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  unsigned int FreeHandle; // eax
  int v19; // eax
  unsigned int v21; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v22; // [rsp+34h] [rbp-3Ch] BYREF
  __int64 v23; // [rsp+38h] [rbp-38h] BYREF
  HANDLE hObject; // [rsp+40h] [rbp-30h] BYREF
  int v25[2]; // [rsp+48h] [rbp-28h] BYREF
  unsigned __int32 v26; // [rsp+50h] [rbp-20h] BYREF
  __int64 v27; // [rsp+54h] [rbp-1Ch]
  unsigned int v28; // [rsp+5Ch] [rbp-14h]
  _BYTE v29[16]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  CChannel::CChannelLock::CChannelLock((CChannel::CChannelLock *)v29, (struct CChannel *)a1);
  v8 = CChannel::MilTypeFromDwmType(a2, &v22);
  v9 = v8;
  if ( v8 >= 0 )
  {
    *(_QWORD *)v25 = 0LL;
    v10 = *(_QWORD *)(a1 + 64);
    if ( v10 )
    {
      v11 = v22;
      v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *, HANDLE *, int *))(*(_QWORD *)v10 + 32LL))(
              v10,
              v22,
              &v21,
              a4,
              v25);
      v13 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          763LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
          (const char *)(unsigned int)v12);
LABEL_6:
        v9 = v13;
        goto LABEL_17;
      }
      goto LABEL_16;
    }
    hObject = 0LL;
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &hObject,
      0LL);
    v11 = v22;
    SharedResourceHandle = NtDCompositionCreateSharedResourceHandle(v22, (__int64)&hObject);
    if ( SharedResourceHandle >= 0 )
    {
      v17 = *(unsigned int *)(a1 + 72);
      v23 = 0LL;
      SharedResourceHandle = NtDCompositionReferenceSharedResourceOnDwmChannel(
                               v17,
                               (__int64)hObject,
                               v11,
                               (__int64)&v23,
                               (__int64)&v23 + 4);
      if ( SharedResourceHandle >= 0 )
      {
        FreeHandle = CChannel::GetFreeHandle((CChannel *)a1);
        v26 = _mm_load_si128((const __m128i *)&_xmm).m128i_u32[0];
        v27 = v23;
        v21 = FreeHandle;
        v28 = FreeHandle;
        v19 = CChannel::SendCommand((CChannel *)a1, &v26, 0x10u);
        v13 = v19;
        if ( v19 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            784LL,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
            (const char *)(unsigned int)v19);
          if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
          {
            CloseHandle(hObject);
          }
          goto LABEL_6;
        }
        *a4 = hObject;
LABEL_16:
        CChannel::CreateNewHandleTableEntry((__int64 *)a1, v21, v11, *(__int64 *)v25);
        v9 = 0;
        *a3 = v21;
        goto LABEL_17;
      }
      v16 = 777LL;
    }
    else
    {
      v16 = 768LL;
    }
    v9 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)v16,
           v15,
           (const char *)(unsigned int)SharedResourceHandle);
    CDummyRemotingSwapChain::CPresentStats::~CPresentStats(&hObject);
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    753LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
    (const char *)(unsigned int)v8);
LABEL_17:
  CChannel::CChannelLock::~CChannelLock((CChannel::CChannelLock *)v29);
  return v9;
}
