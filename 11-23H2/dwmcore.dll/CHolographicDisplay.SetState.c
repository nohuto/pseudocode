/*
 * XREFs of ?SetState@CHolographicDisplay@@UEAAJJ@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShouldNotify@CNotificationResource@@IEBA_NXZ
 */

__int64 __fastcall CHolographicDisplay::SetState(CHolographicDisplay *this)
{
  __int64 v1; // r9
  int v2; // r11d
  __int64 v3; // rax
  unsigned int v4; // ecx
  __int64 v5; // rax
  __int64 v6; // rcx
  unsigned int v7; // eax
  __int64 v9; // [rsp+20h] [rbp-38h]
  int v10; // [rsp+20h] [rbp-38h]
  __int64 v11; // [rsp+30h] [rbp-28h]
  _QWORD v12[3]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( CNotificationResource::ShouldNotify((CHolographicDisplay *)((char *)this - 72)) )
  {
    v3 = *(_QWORD *)(v1 - 24);
    if ( v3 )
    {
      v4 = *(_DWORD *)(v3 + 76);
    }
    else
    {
      v4 = 0;
    }
    v5 = v4;
    v6 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v1 - 56) + 1240LL) + 40LL);
    v12[0] = v5;
    LODWORD(v11) = v2;
    v12[1] = *(unsigned int *)(v1 - 8);
    LOWORD(v9) = 0;
    v7 = CoreUICallSend(v6, (__int64)v12, 2LL, 10LL, v9, (__int64)&unk_18033C03C, v11);
    if ( (int)(v7 + 0x80000000) >= 0 && v7 != -2018375675 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        236LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\holographic\\holographicdisplay.cpp",
        (const char *)v7,
        v10);
    }
  }
  return 0LL;
}
