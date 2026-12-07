/*
 * XREFs of ACPIDockIrpQueryCapabilities
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDebugGetIrpText
 *     ACPIInternalGetDeviceExtension
 *     ACPISystemPowerQueryDeviceCapabilities
 *     AMLIIsNamedChildPresent
 *     WPP_RECORDER_SF_dqss
 *     WPP_RECORDER_SF_qqss
 *     WPP_RECORDER_SF_qsLqss
 */

__int64 __fastcall ACPIDockIrpQueryCapabilities(ULONG_PTR a1, _IRP *a2)
{
  __int64 DeviceExtension; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  __int64 v5; // rbx
  __int64 v6; // rsi
  __m128i *SecurityContext; // rdi
  __int64 v8; // rax
  const char *v9; // rdi
  const char *v10; // rcx
  unsigned int v11; // esi
  _QWORD *v12; // rsi
  int DeviceCapabilities; // eax
  __int64 v14; // rcx
  const char *v15; // rdi
  __int64 v16; // rax
  const char *v17; // rdx
  char *IrpText; // rax
  const char *v19; // r8
  unsigned __int8 MinorFunction; // [rsp+98h] [rbp+10h]

  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v5 = DeviceExtension;
  v6 = *(_QWORD *)(DeviceExtension + 184);
  SecurityContext = (__m128i *)CurrentStackLocation->Parameters.Create.SecurityContext;
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( v6 )
  {
    v12 = *(_QWORD **)(v6 + 760);
    SecurityContext->m128i_i32[1] |= 0x1F0u;
    if ( AMLIIsNamedChildPresent(v12, 810173791) )
    {
      SecurityContext->m128i_i32[1] |= 8u;
    }
    if ( AMLIIsNamedChildPresent(v12, 826951007)
      || AMLIIsNamedChildPresent(v12, 843728223)
      || AMLIIsNamedChildPresent(v12, 860505439)
      || AMLIIsNamedChildPresent(v12, 877282655) )
    {
      SecurityContext->m128i_i32[1] |= 0x10000u;
    }
    DeviceCapabilities = ACPISystemPowerQueryDeviceCapabilities((_QWORD *)v5, SecurityContext);
    SecurityContext[1].m128i_i32[2] = 4;
    v11 = DeviceCapabilities;
    SecurityContext[1].m128i_i32[3] = 4;
    SecurityContext[2].m128i_i32[0] = 4;
    *(__m128i *)(v5 + 508) = *SecurityContext;
    *(_QWORD *)(v5 + 524) = SecurityContext[1].m128i_i64[0];
    v14 = SecurityContext[1].m128i_u32[2];
    v15 = (const char *)&qword_1C00622D0;
    *(_DWORD *)(v5 + 532) = v14;
    if ( DeviceCapabilities < 0 )
    {
      v16 = *(_QWORD *)(v5 + 8);
      v17 = (const char *)&qword_1C00622D0;
      v14 = (__int64)&qword_1C00622D0;
      if ( (v16 & 0x200000000000LL) != 0 )
      {
        v17 = *(const char **)(v5 + 608);
        if ( (v16 & 0x400000000000LL) != 0 )
        {
          v14 = *(_QWORD *)(v5 + 616);
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_dqss(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          5u,
          0xDu,
          (LPGUID)&WPP_6625d3923c543510b1fa3235c3eeddfe_Traceguids,
          v11,
          v5,
          v17,
          (const char *)v14);
      }
    }
    if ( (*(_QWORD *)(v5 + 8) & 0x200000000000LL) != 0 )
    {
      v15 = *(const char **)(v5 + 608);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      IrpText = ACPIDebugGetIrpText(v14, MinorFunction);
      WPP_RECORDER_SF_qsLqss(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        5u,
        0xEu,
        (LPGUID)&WPP_6625d3923c543510b1fa3235c3eeddfe_Traceguids,
        (char)a2,
        (__int64)IrpText,
        v11,
        v5,
        v15,
        v19);
    }
  }
  else
  {
    v8 = *(_QWORD *)(DeviceExtension + 8);
    v9 = (const char *)&qword_1C00622D0;
    v10 = (const char *)&qword_1C00622D0;
    if ( (v8 & 0x200000000000LL) != 0 )
    {
      v9 = *(const char **)(v5 + 608);
      if ( (v8 & 0x400000000000LL) != 0 )
      {
        v10 = *(const char **)(v5 + 616);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qqss(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x12u,
        0xCu,
        (LPGUID)&WPP_6625d3923c543510b1fa3235c3eeddfe_Traceguids,
        (char)a2,
        v5,
        v9,
        v10);
    }
    v11 = -1073741823;
  }
  a2->IoStatus.Status = v11;
  IofCompleteRequest(a2, 0);
  return v11;
}
