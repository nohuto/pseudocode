/*
 * XREFs of ?CreateNewHandleTableEntry@CChannel@@AEAAXIW4MIL_RESOURCE_TYPE@@PEAUIUnknown@@@Z
 * Callers:
 *     ?CreateResource@CChannel@@UEAAJW4Enum@DwmResourceType@@PEAI@Z
 *     ?CreateSharedResource@CChannel@@UEAAJW4Enum@DwmResourceType@@PEAIPEAPEAX@Z
 *     ?DuplicateSharedResource@CChannel@@UEAAJPEAXW4Enum@DwmResourceType@@_NPEAI@Z
 * Callees:
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@UHandleTableEntry@CChannel@@V?$allocator@UHandleTableEntry@CChannel@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z
 *     ??$_Uninitialized_value_construct_n@V?$allocator@UHandleTableEntry@CChannel@@@std@@@std@@YAPEAUHandleTableEntry@CChannel@@PEAU12@_KAEAV?$allocator@UHandleTableEntry@CChannel@@@0@@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?IsValidHandle@CChannel@@AEAA_NI@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CChannel::CreateNewHandleTableEntry(__int64 *a1, unsigned int a2, int a3, __int64 a4)
{
  unsigned __int64 v5; // rsi
  const char *v8; // r9
  unsigned __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = a2;
  if ( CChannel::IsValidHandle((CChannel *)a1, a2) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      3408LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
      v8);
  }
  v9 = (a1[3] - a1[2]) >> 4;
  if ( v5 > v9 )
  {
    if ( (unsigned int)v5 > (unsigned __int64)((a1[4] - a1[2]) >> 4) )
    {
      std::vector<CChannel::HandleTableEntry>::_Resize_reallocate<std::_Value_init_tag>(a1 + 2, (unsigned int)v5);
    }
    else
    {
      a1[3] = (__int64)std::_Uninitialized_value_construct_n<std::allocator<CChannel::HandleTableEntry>>(
                         (_QWORD *)a1[3],
                         (unsigned int)v5 - v9);
    }
  }
  v10 = a1[2] + 16LL * (unsigned int)(v5 - 1);
  *(_DWORD *)v10 = 1;
  *(_DWORD *)(v10 + 4) = a3;
  v11 = *(_QWORD *)(v10 + 8);
  *(_QWORD *)(v10 + 8) = a4;
  if ( v11 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  ++a1[5];
}
