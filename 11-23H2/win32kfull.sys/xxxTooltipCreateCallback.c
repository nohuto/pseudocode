/*
 * XREFs of ?xxxTooltipCreateCallback@@YAXPEAUHWND__@@H@Z
 * Callers:
 *     ?xxxTooltipQeventHandler@@YAXPEAUtagMSG@@@Z
 * Callees:
 *     ?xxxCreateTooltip2@@YAXPEAUtagDESKTOP@@PEAUtagWND@@H@Z
 *     HMValidateHandleNoSecure
 *     PopAndFreeW32ThreadLock
 *     PushW32ThreadLock
 */

void __fastcall xxxTooltipCreateCallback(HWND a1, int a2)
{
  __int64 v3; // rax
  struct tagWND *v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+30h] [rbp-18h]

  v3 = HMValidateHandleNoSecure((int)a1, 1);
  v4 = (struct tagWND *)v3;
  if ( v3 )
  {
    v5 = *(_QWORD *)(v3 + 16);
    v6 = *(_QWORD *)(v5 + 464);
    if ( *(_QWORD *)(v6 + 192) == v3 && *(_DWORD *)(v6 + 200) == a2 )
    {
      v7 = *(_QWORD *)(v5 + 464);
      v9 = 0LL;
      v8 = 0LL;
      PushW32ThreadLock(v7, &v8, UserDereferenceObject);
      ObfReferenceObject((PVOID)v6);
      xxxCreateTooltip2((struct tagDESKTOP *)v6, v4, a2);
      PopAndFreeW32ThreadLock((__int64)&v8);
    }
  }
}
