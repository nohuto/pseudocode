/*
 * XREFs of ?UpdateWorkAreaTask@@YAJW4ZBID@@PEAUIInternalImmersiveLayout@@@Z @ 0x18007C7D4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a49ac5157acf63bf849b2f222339e51f___::Run @ 0x18007C7C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a49ac5157acf63bf849b2f222339e51f___--Run.c)
 * Callees:
 *     McTemplateU0qdddddddd_EventWriteTransfer @ 0x180019210 (McTemplateU0qdddddddd_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180019364 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall UpdateWorkAreaTask(int a1, __int64 *a2, __int64 a3)
{
  signed int v5; // ebx
  __int64 v6; // r8
  bool v7; // si
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // r12
  __int64 v10; // rcx
  __int64 v11; // r8
  unsigned int i; // ebx
  __int64 v13; // rcx
  __int64 v14; // rcx
  unsigned int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // [rsp+60h] [rbp-39h] BYREF
  int v20; // [rsp+68h] [rbp-31h] BYREF
  __int64 v21; // [rsp+70h] [rbp-29h] BYREF
  unsigned int v22; // [rsp+78h] [rbp-21h] BYREF
  tagRECT rcDst; // [rsp+80h] [rbp-19h] BYREF
  int v24; // [rsp+90h] [rbp-9h] BYREF
  int v25; // [rsp+94h] [rbp-5h]
  int v26; // [rsp+98h] [rbp-1h]
  int v27; // [rsp+9Ch] [rbp+3h]
  RECT rcSrc; // [rsp+A0h] [rbp+7h] BYREF
  RECT rc; // [rsp+B0h] [rbp+17h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ImmersiveShell_LayoutManager_Update_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&rc);
  v5 = (*(__int64 (__fastcall **)(__int64 *, RECT *))(*a2 + 72))(a2, &rcSrc);
  if ( v5 >= 0 )
  {
    v7 = a1 == 0;
    v8 = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64 *))(*a2 + 88))(a2);
    if ( v9 )
    {
      do
      {
        v10 = *a2;
        v19 = 0LL;
        if ( (*(int (__fastcall **)(__int64 *, unsigned __int64, __int64 *))(v10 + 96))(a2, v8, &v19) >= 0 )
        {
          if ( v7 || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v19 + 96LL))(v19) == a1 )
          {
            v7 = 1;
            CopyRect(&rcDst, &rcSrc);
            v21 = 0LL;
            if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v19 + 64LL))(v19, &v21) >= 0 )
            {
              (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v21 + 24LL))(v21, &v20);
              for ( i = 0; (int)i < v20; ++i )
              {
                if ( (*(int (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v21 + 32LL))(v21, i, &v22) >= 0
                  && (*(int (__fastcall **)(__int64 *, _QWORD, RECT *))(*a2 + 64))(a2, v22, &rc) >= 0
                  && !IsRectEmpty(&rc) )
                {
                  IntersectRect(&rcDst, &rcDst, &rc);
                }
              }
            }
            LOBYTE(v11) = !a1 || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v19 + 96LL))(v19) == a1;
            if ( ((*(unsigned __int8 (__fastcall **)(__int64, tagRECT *, __int64))(*(_QWORD *)v19 + 40LL))(
                    v19,
                    &rcDst,
                    v11)
               || !a1)
              && !IsRectEmpty(&rcSrc) )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 88LL))(v19);
            }
            (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v19 + 56LL))(v19, &v24);
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            {
              v16 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 96LL))(v19);
              McTemplateU0qdddddddd_EventWriteTransfer(
                v18,
                v17,
                v16,
                rcDst.left,
                rcDst.top,
                rcDst.right,
                rcDst.bottom,
                v24,
                v25,
                v26,
                v27);
            }
            v13 = v21;
            if ( v21 )
            {
              v21 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
            }
          }
          else
          {
            v7 = 0;
          }
        }
        v14 = v19;
        if ( v19 )
        {
          v19 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        }
        ++v8;
      }
      while ( v8 < v9 );
    }
    v5 = !v7 ? 0x80070057 : 0;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ImmersiveShell_LayoutManager_Update_Stop,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&rc);
  return (unsigned int)v5;
}
