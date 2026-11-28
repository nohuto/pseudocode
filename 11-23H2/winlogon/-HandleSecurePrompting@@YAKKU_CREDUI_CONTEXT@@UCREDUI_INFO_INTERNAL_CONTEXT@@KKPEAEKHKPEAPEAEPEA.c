/*
 * XREFs of ?HandleSecurePrompting@@YAKKU_CREDUI_CONTEXT@@UCREDUI_INFO_INTERNAL_CONTEXT@@KKPEAEKHKPEAPEAEPEAKPEAH44@Z @ 0x140094FB4
 * Callers:
 *     ?WLGeneric_SecureCredUI_Operation_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140095780 (-WLGeneric_SecureCredUI_Operation_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WlSecureDesktop_midl_user_allocate @ 0x140002800 (WlSecureDesktop_midl_user_allocate.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140006D30 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x14000A064 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14000A8E0 (-ToResetTimeout@@YAKXZ.c)
 *     memcpy_0 @ 0x1400575BE (memcpy_0.c)
 *     WluiPromptForCredentials @ 0x1400B246C (WluiPromptForCredentials.c)
 */

__int64 __fastcall HandleSecurePrompting(
        int a1,
        __int64 a2,
        _OWORD *a3,
        int a4,
        int a5,
        __int64 a6,
        int a7,
        int a8,
        int a9,
        _QWORD *a10,
        unsigned int *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  unsigned int v18; // ebx
  void *v19; // rax
  unsigned int Size; // [rsp+70h] [rbp-138h] BYREF
  int Size_4; // [rsp+74h] [rbp-134h]
  void *Src; // [rsp+78h] [rbp-130h] BYREF
  __int128 v24; // [rsp+80h] [rbp-128h] BYREF
  __int64 v25; // [rsp+90h] [rbp-118h]
  __int64 v26; // [rsp+B0h] [rbp-F8h]
  _OWORD v27[6]; // [rsp+C0h] [rbp-E8h] BYREF
  __int64 v28; // [rsp+120h] [rbp-88h]
  _OWORD v29[7]; // [rsp+130h] [rbp-78h] BYREF

  Src = 0LL;
  Size = 0;
  v26 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  ToSetTimeout(0x1D4C0u, (__int64)&v24);
  v29[0] = *a3;
  v29[1] = a3[1];
  v29[2] = a3[2];
  v29[3] = a3[3];
  v29[4] = a3[4];
  v29[5] = a3[5];
  v29[6] = a3[6];
  v27[0] = *(_OWORD *)a2;
  v27[1] = *(_OWORD *)(a2 + 16);
  v27[2] = *(_OWORD *)(a2 + 32);
  v27[3] = *(_OWORD *)(a2 + 48);
  v27[4] = *(_OWORD *)(a2 + 64);
  v27[5] = *(_OWORD *)(a2 + 80);
  v28 = *(_QWORD *)(a2 + 96);
  v18 = WluiPromptForCredentials(
          a1 | 2u,
          (unsigned int)v27,
          (unsigned int)v29,
          a4,
          a5,
          a6,
          a7,
          a8,
          a9,
          (__int64)&Src,
          (__int64)&Size,
          a12,
          a13,
          a14);
  Size_4 = v18;
  ToResetTimeout();
  if ( !v18 )
  {
    if ( Size )
    {
      v19 = WlSecureDesktop_midl_user_allocate(Size);
      *a10 = v19;
      if ( v19 )
      {
        memcpy_0(v19, Src, Size);
        *a11 = Size;
      }
      else
      {
        v18 = 14;
        Size_4 = 14;
      }
    }
    else
    {
      *a10 = 0LL;
      *a11 = 0;
    }
    MemoryFree(Src);
  }
  return v18;
}
