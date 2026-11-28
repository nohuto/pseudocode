/*
 * XREFs of ?UpdateWorkAreaTask@@YAJW4ZBID@@PEAUIInternalImmersiveLayout@@@Z @ 0x180022914
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a49ac5157acf63bf849b2f222339e51f___::Run @ 0x1800920A0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a49ac5157acf63bf849b2f222339e51f___--Run.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A0C (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall UpdateWorkAreaTask(int a1, __int64 *a2, __int64 a3)
{
  signed int v5; // ebx
  __int64 v6; // r8
  bool v7; // bl
  unsigned __int64 v8; // r12
  unsigned __int64 i; // r15
  __int64 v10; // rcx
  __int64 v11; // r8
  int j; // esi
  __int64 v13; // rcx
  __int64 v14; // rcx
  int v16; // eax
  __int64 v17; // r8
  int v18; // eax
  __int64 v19; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v20; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v21; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v22; // [rsp+50h] [rbp-B8h] BYREF
  int v23; // [rsp+58h] [rbp-B0h] BYREF
  LONG left; // [rsp+60h] [rbp-A8h] BYREF
  LONG top; // [rsp+68h] [rbp-A0h] BYREF
  LONG right; // [rsp+70h] [rbp-98h] BYREF
  LONG bottom; // [rsp+78h] [rbp-90h] BYREF
  int v28; // [rsp+80h] [rbp-88h] BYREF
  int v29; // [rsp+88h] [rbp-80h] BYREF
  int v30; // [rsp+90h] [rbp-78h] BYREF
  int v31; // [rsp+98h] [rbp-70h] BYREF
  tagRECT rcDst; // [rsp+A0h] [rbp-68h] BYREF
  _DWORD v33[4]; // [rsp+B0h] [rbp-58h] BYREF
  RECT rcSrc; // [rsp+C0h] [rbp-48h] BYREF
  RECT rc; // [rsp+D0h] [rbp-38h] BYREF
  _BYTE v36[16]; // [rsp+E8h] [rbp-20h] BYREF
  int *v37; // [rsp+F8h] [rbp-10h]
  __int64 v38; // [rsp+100h] [rbp-8h]
  LONG *p_left; // [rsp+108h] [rbp+0h]
  __int64 v40; // [rsp+110h] [rbp+8h]
  LONG *p_top; // [rsp+118h] [rbp+10h]
  __int64 v42; // [rsp+120h] [rbp+18h]
  LONG *p_right; // [rsp+128h] [rbp+20h]
  __int64 v44; // [rsp+130h] [rbp+28h]
  LONG *p_bottom; // [rsp+138h] [rbp+30h]
  __int64 v46; // [rsp+140h] [rbp+38h]
  int *v47; // [rsp+148h] [rbp+40h]
  __int64 v48; // [rsp+150h] [rbp+48h]
  int *v49; // [rsp+158h] [rbp+50h]
  __int64 v50; // [rsp+160h] [rbp+58h]
  int *v51; // [rsp+168h] [rbp+60h]
  __int64 v52; // [rsp+170h] [rbp+68h]
  int *v53; // [rsp+178h] [rbp+70h]
  __int64 v54; // [rsp+180h] [rbp+78h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ImmersiveShell_LayoutManager_Update_Start,
      a3,
      1LL,
      &rc);
  v5 = (*(__int64 (__fastcall **)(__int64 *, RECT *))(*a2 + 72))(a2, &rcSrc);
  if ( v5 >= 0 )
  {
    v7 = a1 == 0;
    v8 = (*(__int64 (__fastcall **)(__int64 *))(*a2 + 88))(a2);
    for ( i = 0LL; i < v8; ++i )
    {
      v10 = *a2;
      v19 = 0LL;
      if ( (*(int (__fastcall **)(__int64 *, unsigned __int64, __int64 *))(v10 + 96))(a2, i, &v19) >= 0 )
      {
        if ( v7 || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v19 + 96LL))(v19) == a1 )
        {
          v7 = 1;
          CopyRect(&rcDst, &rcSrc);
          v21 = 0LL;
          if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v19 + 64LL))(v19, &v21) >= 0 )
          {
            (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v21 + 24LL))(v21, &v20);
            for ( j = 0; j < (int)v20; ++j )
            {
              if ( (*(int (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v21 + 32LL))(
                     v21,
                     (unsigned int)j,
                     &v22) >= 0
                && (*(int (__fastcall **)(__int64 *, _QWORD, RECT *))(*a2 + 64))(a2, v22, &rc) >= 0
                && !IsRectEmpty(&rc) )
              {
                IntersectRect(&rcDst, &rcDst, &rc);
              }
            }
          }
          if ( !a1
            || (v18 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 96LL))(v19), LOBYTE(v11) = 0, v18 == a1) )
          {
            LOBYTE(v11) = 1;
          }
          if ( ((*(unsigned __int8 (__fastcall **)(__int64, tagRECT *, __int64))(*(_QWORD *)v19 + 40LL))(
                  v19,
                  &rcDst,
                  v11)
             || !a1)
            && !IsRectEmpty(&rcSrc) )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 88LL))(v19);
          }
          (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v19 + 56LL))(v19, v33);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          {
            v31 = v33[3];
            v30 = v33[2];
            v29 = v33[1];
            v28 = v33[0];
            bottom = rcDst.bottom;
            right = rcDst.right;
            top = rcDst.top;
            left = rcDst.left;
            v16 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 96LL))(v19);
            v38 = 4LL;
            v23 = v16;
            v40 = 4LL;
            v37 = &v23;
            v42 = 4LL;
            p_left = &left;
            p_top = &top;
            p_right = &right;
            p_bottom = &bottom;
            v47 = &v28;
            v49 = &v29;
            v51 = &v30;
            v53 = &v31;
            v44 = 4LL;
            v46 = 4LL;
            v48 = 4LL;
            v50 = 4LL;
            v52 = 4LL;
            v54 = 4LL;
            McGenEventWrite_EventWriteTransfer(
              &MICROSOFT_TWINUI_PUBLISHER_Context,
              &ImmersiveShell_LayoutManager_Update_BandInfo,
              v17,
              10LL,
              v36);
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
    }
    v5 = !v7 ? 0x80070057 : 0;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ImmersiveShell_LayoutManager_Update_Stop,
      v6,
      1LL,
      &rc);
  return (unsigned int)v5;
}
