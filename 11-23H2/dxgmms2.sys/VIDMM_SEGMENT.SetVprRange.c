/*
 * XREFs of ?SetVprRange@VIDMM_SEGMENT@@QEAAJ_K0II0@Z
 * Callers:
 *     ?InitSegments@VIDMM_GLOBAL@@QEAAJIPEAUVIDMM_PHYSICAL_ADAPTER@@PEAUDXGK_SEGMENTDESCRIPTOR_INTERNAL@@@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_SEGMENT::SetVprRange(
        VIDMM_SEGMENT *this,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned int a4,
        unsigned int a5,
        unsigned __int64 a6)
{
  unsigned __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // r8
  const wchar_t *v11; // r9
  unsigned __int64 v12; // rdx
  __int64 v13; // r11

  if ( !a4 || ((a4 - 1) & a4) != 0 )
  {
    v8 = 5114LL;
    WdLogSingleEntry1(1LL, 5114LL);
    v11 = L"VprAlignment must be power of two";
    goto LABEL_22;
  }
  v7 = *((_QWORD *)this + 8);
  if ( a2 >= v7 )
  {
    v8 = 5119LL;
    WdLogSingleEntry1(1LL, 5119LL);
    v11 = L"Invalid VprRangeOffset";
LABEL_22:
    DxgkLogInternalTriageEvent(v9, 0x40000LL, v10, (__int64)v11, v8, 0LL, 0LL, 0LL);
    return 3221225485LL;
  }
  if ( a3 > v7 || (v12 = a3 + a2, v12 > v7) )
  {
    v8 = 5124LL;
    WdLogSingleEntry1(1LL, 5124LL);
    v11 = L"Invalid VprRangeSize";
    goto LABEL_22;
  }
  v13 = a4 - 1LL;
  if ( (v13 & a3) != 0 )
  {
    v8 = 5130LL;
    WdLogSingleEntry1(1LL, 5130LL);
    v11 = L"VPR range size is not aligned properly";
    goto LABEL_22;
  }
  if ( (v13 & a2) != 0 )
  {
    v8 = 5135LL;
    WdLogSingleEntry1(1LL, 5135LL);
    v11 = L"VPR offset is not aligned properly";
    goto LABEL_22;
  }
  if ( a5 > 1 )
  {
    v8 = 5144LL;
    WdLogSingleEntry1(1LL, 5144LL);
    v11 = L"NumVprSupported must be zero or one";
    goto LABEL_22;
  }
  if ( a6 && a5 != 1 )
  {
    v8 = 5154LL;
    WdLogSingleEntry1(1LL, 5154LL);
    v11 = L"VPR reserve size specified with incompatible NumVprSupported";
    goto LABEL_22;
  }
  *((_DWORD *)this + 102) = a4;
  *((_QWORD *)this + 48) = a2;
  *((_QWORD *)this + 49) = a3;
  *((_DWORD *)this + 103) = a5;
  *((_QWORD *)this + 50) = v13;
  *((_QWORD *)this + 58) = a6;
  if ( a5 == 1 )
  {
    *((_QWORD *)this + 54) = 0LL;
    *((_QWORD *)this + 52) = v12;
    *((_QWORD *)this + 53) = v12;
    if ( v12 == v7 )
    {
      *((_BYTE *)this + 449) = 1;
    }
  }
  return 0LL;
}
