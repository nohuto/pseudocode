/*
 * XREFs of ?UnregisterLayoutClient@CLayoutManager@@UEAAJK@Z @ 0x1802AA900
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q_EventWriteTransfer @ 0x180019308 (McTemplateU0q_EventWriteTransfer.c)
 *     ?_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z @ 0x18005B600 (-_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CLayoutManager::UnregisterLayoutClient(RTL_SRWLOCK *this, unsigned int a2)
{
  int v4; // edi
  unsigned int v5; // r14d
  char *v6; // rbp
  __int64 v7; // rcx
  __int64 v8; // rcx

  v4 = -2147467259;
  AcquireSRWLockShared(this + 5);
  v5 = 0;
  v6 = 0LL;
  do
  {
    if ( v6 >= this[7].Ptr )
      break;
    v7 = *((_QWORD *)this[6].Ptr + (_QWORD)v6);
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 112LL))(v7, a2);
    v8 = *((_QWORD *)this[6].Ptr + (_QWORD)v6++);
    v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 96LL))(v8);
  }
  while ( v4 < 0 );
  ReleaseSRWLockShared(this + 5);
  if ( v4 >= 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0q_EventWriteTransfer(
        (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
        (__int64)&ImmersiveShell_LayoutManager_Invalidate,
        7LL);
    CLayoutManager::_UpdateWorkArea((__int64)&this[-10], v5);
  }
  return (unsigned int)v4;
}
