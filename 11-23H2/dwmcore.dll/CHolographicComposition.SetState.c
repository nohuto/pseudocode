/*
 * XREFs of ?SetState@CHolographicComposition@@UEAAJJ@Z
 * Callers:
 *     ?ProcessCreate@CHolographicComposition@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_HOLOGRAPHICCOMPOSITION_CREATE@@@Z
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShouldNotify@CNotificationResource@@IEBA_NXZ
 */

__int64 __fastcall CHolographicComposition::SetState(CHolographicComposition *this)
{
  __int64 v1; // r9
  int v2; // r11d
  __int64 v3; // rax
  __int64 v4; // r10
  unsigned int v5; // ecx
  int v6; // eax
  __int64 v8; // [rsp+20h] [rbp-38h]
  int v9; // [rsp+20h] [rbp-38h]
  __int64 v10; // [rsp+30h] [rbp-28h]
  _QWORD v11[3]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( CNotificationResource::ShouldNotify((CHolographicComposition *)((char *)this - 72)) )
  {
    v3 = *(_QWORD *)(v1 - 24);
    v4 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v1 + 8) + 1240LL) + 40LL);
    if ( v3 )
    {
      v5 = *(_DWORD *)(v3 + 76);
    }
    else
    {
      v5 = 0;
    }
    v11[0] = v5;
    LODWORD(v10) = v2;
    v11[1] = *(unsigned int *)(v1 - 8);
    LOWORD(v8) = 0;
    v6 = CoreUICallSend(v4, (__int64)v11, 2LL, 9LL, v8, (__int64)&unk_18033C03C, v10);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        149LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\holographic\\holographiccomposition.cpp",
        (const char *)(unsigned int)v6,
        v9);
    }
  }
  return 0LL;
}
