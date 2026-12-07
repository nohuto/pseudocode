/*
 * XREFs of ?DuplicateSharedResource@CChannel@@UEAAJPEAXW4Enum@DwmResourceType@@_NPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CChannelLock@CChannel@@QEAA@PEAV1@@Z
 *     ??1CChannelLock@CChannel@@QEAA@XZ
 *     ?CreateNewHandleTableEntry@CChannel@@AEAAXIW4MIL_RESOURCE_TYPE@@PEAUIUnknown@@@Z
 *     ?GetFreeHandle@CChannel@@AEAAIXZ
 *     ?MilTypeFromDwmType@CChannel@@CAJW4Enum@DwmResourceType@@PEAW4MIL_RESOURCE_TYPE@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?SendCommand@CChannel@@QEAAJPEAXI@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CChannel::DuplicateSharedResource(__int64 a1, __int64 a2, unsigned int a3, char a4, _DWORD *a5)
{
  int v9; // eax
  __int64 v10; // r9
  unsigned int v11; // ebx
  __int64 v12; // rcx
  int v13; // esi
  int v14; // eax
  __int64 v15; // r8
  unsigned int FreeHandle; // eax
  __int64 v18; // rdx
  unsigned int v19; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v20; // [rsp+44h] [rbp-3Ch] BYREF
  __int64 v21; // [rsp+48h] [rbp-38h] BYREF
  __int64 v22; // [rsp+50h] [rbp-30h] BYREF
  unsigned __int32 v23; // [rsp+58h] [rbp-28h] BYREF
  __int64 v24; // [rsp+5Ch] [rbp-24h]
  unsigned int v25; // [rsp+64h] [rbp-1Ch]
  _BYTE v26[24]; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  CChannel::CChannelLock::CChannelLock((CChannel::CChannelLock *)v26, (struct CChannel *)a1);
  v9 = CChannel::MilTypeFromDwmType(a3, &v20);
  v11 = v9;
  if ( v9 < 0 )
  {
    v18 = 803LL;
    goto LABEL_11;
  }
  v22 = 0LL;
  v12 = *(_QWORD *)(a1 + 64);
  if ( !v12 )
  {
    v21 = 0LL;
    v13 = v20;
    v14 = NtDCompositionReferenceSharedResourceOnDwmChannel(
            *(unsigned int *)(a1 + 72),
            a2,
            v20,
            (__int64)&v21,
            (__int64)&v21 + 4);
    if ( v14 < 0 )
    {
      v11 = wil::details::in1diag3::Return_NtStatus(retaddr, (void *)0x339, v15, (const char *)(unsigned int)v14);
      goto LABEL_6;
    }
    FreeHandle = CChannel::GetFreeHandle((CChannel *)a1);
    v23 = _mm_load_si128((const __m128i *)&_xmm).m128i_u32[0];
    v24 = v21;
    v19 = FreeHandle;
    v25 = FreeHandle;
    v9 = CChannel::SendCommand((CChannel *)a1, &v23, 0x10u);
    v11 = v9;
    if ( v9 >= 0 )
    {
      goto LABEL_5;
    }
    v18 = 832LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v18,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_6;
  }
  LOBYTE(v10) = a4;
  v13 = v20;
  v9 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, unsigned int *, __int64 *))(*(_QWORD *)v12 + 40LL))(
         v12,
         a2,
         v20,
         v10,
         &v19,
         &v22);
  v11 = v9;
  if ( v9 < 0 )
  {
    v18 = 814LL;
    goto LABEL_11;
  }
LABEL_5:
  CChannel::CreateNewHandleTableEntry((__int64 *)a1, v19, v13, v22);
  v11 = 0;
  *a5 = v19;
LABEL_6:
  CChannel::CChannelLock::~CChannelLock((CChannel::CChannelLock *)v26);
  return v11;
}
