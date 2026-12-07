/*
 * XREFs of xxxGetScrollBarInfo
 * Callers:
 *     NtUserGetScrollBarInfo
 *     xxxSBWndProc
 * Callees:
 *     CalcSBStuff
 *     CalcSBStuff2
 *     Feature_Backport_ScrollbarApiCallsOnServerWindows__private_IsEnabledDeviceUsage
 *     GetFnidString
 *     GetRect
 *     GetScrollbarObjectIdString
 *     GetWndSBDisableFlags
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     unsafe_cast_fnid_or_class_to_PSBWND
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_qsls
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall xxxGetScrollBarInfo(unsigned __int64 *BugCheckParameter2, int a2, __int64 a3)
{
  int v6; // r13d
  WPP_TRACE_CONTROL_BLOCK *v7; // rdi
  char v8; // r14
  const char *ScrollbarObjectIdString; // rax
  char v10; // r8
  const char *v11; // r11
  __int64 v12; // rax
  __int64 v13; // rdi
  int v15; // r15d
  _QWORD *v16; // r10
  int v17; // r9d
  int v18; // edx
  int v19; // r11d
  int v20; // r8d
  char v21; // cl
  _QWORD *v22; // rdi
  unsigned __int64 v23; // rdx
  int v24; // ecx
  unsigned __int64 v25; // rdx
  int v26; // edx
  _DWORD *v27; // rax
  int v28; // edx
  int v29; // ecx
  int v30; // eax
  int v31; // ecx
  int v32; // edx
  __int64 v33; // [rsp+28h] [rbp-59h]
  __int64 v34; // [rsp+30h] [rbp-51h]
  __int64 v35; // [rsp+38h] [rbp-49h]
  __int64 v36; // [rsp+40h] [rbp-41h]
  __int128 v37; // [rsp+68h] [rbp-19h] BYREF
  int v38[4]; // [rsp+78h] [rbp-9h] BYREF
  int v39; // [rsp+88h] [rbp+7h]
  int v40; // [rsp+8Ch] [rbp+Bh]
  int v41; // [rsp+90h] [rbp+Fh]
  int v42; // [rsp+94h] [rbp+13h]
  int v43; // [rsp+9Ch] [rbp+1Bh]
  int v44; // [rsp+A0h] [rbp+1Fh]
  int v45; // [rsp+A8h] [rbp+27h]
  int v46; // [rsp+ACh] [rbp+2Bh]

  memset_0(v38, 0, 0x40uLL);
  if ( *(_DWORD *)a3 != 60 )
  {
    goto LABEL_66;
  }
  v6 = 1;
  if ( (unsigned int)Feature_Backport_ScrollbarApiCallsOnServerWindows__private_IsEnabledDeviceUsage() )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || (v8 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v8 = 0;
    }
    if ( v8 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      GetFnidString((__int64)BugCheckParameter2);
      ScrollbarObjectIdString = GetScrollbarObjectIdString(a2);
      WPP_RECORDER_AND_TRACE_SF_qsls(
        v7->Logger,
        v8,
        v10,
        gFullLog,
        v33,
        v34,
        v35,
        v36,
        *BugCheckParameter2,
        v11,
        (*(_BYTE *)(BugCheckParameter2[5] + 233) & 0x20) != 0,
        ScrollbarObjectIdString);
    }
    if ( a2 != -4 && (*(_BYTE *)(BugCheckParameter2[5] + 233) & 0x20) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 457);
    }
  }
  v12 = unsafe_cast_fnid_or_class_to_PSBWND(BugCheckParameter2);
  v13 = v12;
  if ( a2 == -4 && !v12 )
  {
    _InterlockedAdd(&glSendMessage, 1u);
    return xxxSendTransformableMessageTimeout(BugCheckParameter2, 0xEBu, 0LL, (__int128 *)a3, 0, 0, 0LL, 1, 1);
  }
  *(_OWORD *)(a3 + 36) = 0LL;
  *(_QWORD *)(a3 + 52) = 0LL;
  if ( a2 == -4 )
  {
    v15 = *(_DWORD *)(v12 + 12);
    v6 = *(_DWORD *)(v12 + 8);
    v37 = 0LL;
    GetRect((const struct tagWND *)BugCheckParameter2, (__int64)&v37, 17);
    CalcSBStuff2(v38, (int *)&v37, (int *)(v13 + 16), *(_DWORD *)(v13 + 8));
    v16 = BugCheckParameter2 + 5;
LABEL_18:
    v17 = v41;
    v18 = v42;
    goto LABEL_19;
  }
  if ( a2 == -5 )
  {
    v22 = BugCheckParameter2 + 5;
    v23 = BugCheckParameter2[5];
    if ( (*(_BYTE *)(v23 + 30) & 0x20) != 0 )
    {
      LOWORD(v24) = 0;
      if ( (*(_BYTE *)(v23 + 16) & 2) == 0 )
      {
        *(_DWORD *)(a3 + 36) = 0x10000;
        LOWORD(v24) = 0;
      }
    }
    else
    {
      *(_DWORD *)(a3 + 36) |= 0x8000u;
      v24 = *(_DWORD *)(a3 + 36);
    }
    goto LABEL_43;
  }
  if ( a2 != -6 )
  {
LABEL_66:
    UserSetLastError(87);
    return 0LL;
  }
  v22 = BugCheckParameter2 + 5;
  v6 = 0;
  v25 = BugCheckParameter2[5];
  if ( (*(_BYTE *)(v25 + 30) & 0x10) == 0 )
  {
    *(_DWORD *)(a3 + 36) = 0x8000;
    return 1LL;
  }
  LOWORD(v24) = 0;
  if ( (*(_BYTE *)(v25 + 16) & 4) == 0 )
  {
    *(_DWORD *)(a3 + 36) = 0x10000;
    goto LABEL_52;
  }
LABEL_43:
  if ( (v24 & 0x8000) != 0 )
  {
    return 1LL;
  }
LABEL_52:
  LOBYTE(v15) = GetWndSBDisableFlags((__int64)BugCheckParameter2, v6);
  v16 = v22;
  if ( (*(_DWORD *)(a3 + 36) & 0x10000) != 0 )
  {
    goto LABEL_18;
  }
  CalcSBStuff((const struct tagWND *)BugCheckParameter2, v38, v6);
  v16 = v22;
  if ( (*(_BYTE *)(*v22 + 26LL) & 0x40) == 0 )
  {
    goto LABEL_18;
  }
  v26 = *(_DWORD *)(*v22 + 96LL) - *(_DWORD *)(*v22 + 88LL);
  if ( !v6 )
  {
    v17 = v41;
    v20 = v26 - v40;
    v19 = v26 - v39;
    v18 = v42;
    goto LABEL_20;
  }
  v17 = v26 - v42;
  v18 = v26 - v41;
LABEL_19:
  v19 = v40;
  v20 = v39;
LABEL_20:
  if ( (v15 & 1) != 0 )
  {
    *(_DWORD *)(a3 + 40) |= 1u;
    *(_DWORD *)(a3 + 44) |= 1u;
  }
  if ( (v15 & 2) != 0 )
  {
    *(_DWORD *)(a3 + 56) |= 1u;
    *(_DWORD *)(a3 + 52) |= 1u;
  }
  if ( (v15 & 3) == 3 )
  {
    *(_DWORD *)(a3 + 36) |= 1u;
  }
  v21 = *(_BYTE *)(*v16 + 22LL);
  if ( (v21 & 0x10) != 0 && (a2 != -5 || (v21 & 0x20) != 0) )
  {
    if ( (v21 & 1) != 0 )
    {
      *(_DWORD *)(a3 + 40) |= 8u;
    }
    if ( (*(_BYTE *)(*v16 + 22LL) & 2) != 0 )
    {
      *(_DWORD *)(a3 + 44) |= 8u;
    }
    if ( (*(_BYTE *)(*v16 + 22LL) & 4) != 0 )
    {
      *(_DWORD *)(a3 + 52) |= 8u;
    }
    if ( (*(_BYTE *)(*v16 + 22LL) & 8) != 0 )
    {
      *(_DWORD *)(a3 + 56) |= 8u;
    }
  }
  if ( (*(_DWORD *)(a3 + 36) & 0x10000) == 0 )
  {
    if ( v6 )
    {
      *(_DWORD *)(a3 + 4) = v17;
      *(_DWORD *)(a3 + 8) = v20;
      *(_DWORD *)(a3 + 12) = v18;
      *(_DWORD *)(a3 + 16) = v19;
    }
    else
    {
      *(_DWORD *)(a3 + 8) = v17;
      v17 = v20;
      *(_DWORD *)(a3 + 4) = v20;
      *(_DWORD *)(a3 + 12) = v19;
      *(_DWORD *)(a3 + 16) = v18;
    }
    v27 = (_DWORD *)*v16;
    if ( a2 == -4 )
    {
      v28 = v27[27];
      v29 = v27[26];
    }
    else
    {
      v28 = v27[23];
      v29 = v27[22];
    }
    *(_DWORD *)(a3 + 12) += v29;
    v30 = v29 + v17;
    *(_DWORD *)(a3 + 16) += v28;
    *(_DWORD *)(a3 + 8) += v28;
    v31 = v43;
    v32 = v45;
    *(_DWORD *)(a3 + 4) = v30;
    *(_DWORD *)(a3 + 20) = v31 - v20;
    *(_DWORD *)(a3 + 24) = v46 - v20;
    *(_DWORD *)(a3 + 28) = v32 - v20;
    if ( v46 == v31 )
    {
      *(_DWORD *)(a3 + 44) |= 0x8000u;
    }
    if ( v32 == v44 )
    {
      *(_DWORD *)(a3 + 52) |= 0x8000u;
    }
  }
  return 1LL;
}
