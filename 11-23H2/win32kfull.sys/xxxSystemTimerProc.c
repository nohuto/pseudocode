/*
 * XREFs of xxxSystemTimerProc
 * Callers:
 *     <none>
 * Callees:
 *     _PostTransformableMessage
 *     FindTimer
 *     GetActiveTrackPwnd
 *     InvalidateWEFCOMPOSITEDDCEs
 *     PtInRect
 *     SetWakeBit
 *     xxxFlashWindow
 *     zzzAnimateFade
 */

int __fastcall xxxSystemTimerProc(unsigned __int64 *a1, __int64 a2, unsigned __int64 a3)
{
  _QWORD *v5; // rax
  unsigned __int64 v6; // rbp
  __int64 v7; // rdi
  int v8; // edx
  unsigned int v9; // r14d
  unsigned int MouseKeyFlags; // eax
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // r8
  __int64 v13; // rdi
  const struct tagWND *v14; // rcx
  __int64 v16; // [rsp+60h] [rbp+18h]

  if ( a3 > 0xFFFA )
  {
    goto LABEL_27;
  }
  switch ( (_DWORD)a3 )
  {
    case 0xFFF5:
      LODWORD(v5) = InvalidateWEFCOMPOSITEDDCEs();
      return (int)v5;
    case 0xFFF6:
      LODWORD(v5) = zzzAnimateFade();
      return (int)v5;
    case 0xFFF7:
      v13 = a1[2];
      v14 = *(const struct tagWND **)(*(_QWORD *)(v13 + 464) + 192LL);
      if ( v14 && a1 == (unsigned __int64 *)GetActiveTrackPwnd(v14) )
      {
        *(_DWORD *)(*(_QWORD *)(v13 + 440) + 396LL) |= 0x200020u;
        SetWakeBit(v13, 2u);
      }
      goto LABEL_27;
    case 0xFFF8:
      LODWORD(v5) = xxxFlashWindow(a1, 0x400u, 0);
      return (int)v5;
  }
  if ( (_DWORD)a3 != 65530 )
  {
LABEL_27:
    LODWORD(v5) = FindTimer((__int64)a1, a3, 2u, 1, 0LL);
    return (int)v5;
  }
  v6 = a1[2];
  v7 = *(_QWORD *)(v6 + 464);
  LODWORD(v5) = *(_DWORD *)(v7 + 48);
  if ( ((unsigned __int8)v5 & 0x40) != 0 )
  {
    v5 = *(_QWORD **)(v7 + 192);
    if ( *a1 == *v5 )
    {
      v16 = LogicalCursorPosFromDpiAwarenessContext(*(unsigned int *)(a1[5] + 288));
      LODWORD(v5) = PtInRect((const RECT *)(v7 + 204), (POINT)v16);
      if ( (_DWORD)v5 )
      {
        v8 = *(_DWORD *)(v7 + 200);
        if ( v8 == 1 )
        {
          v9 = 673;
          MouseKeyFlags = GetMouseKeyFlags(*(_QWORD *)(v6 + 440));
          v11 = a1[5];
          v12 = MouseKeyFlags;
          if ( (*(_BYTE *)(v11 + 26) & 0x40) != 0 )
          {
            LODWORD(v16) = *(_DWORD *)(v11 + 112) - v16 - 1;
          }
          else
          {
            LODWORD(v16) = v16 - *(_DWORD *)(v11 + 104);
          }
          HIDWORD(v16) -= *(_DWORD *)(v11 + 108);
        }
        else
        {
          v12 = *(unsigned __int16 *)(v7 + 200);
          v9 = 672;
          if ( v12 - 65 > 4 )
          {
            if ( v12 - 60 <= 4 )
            {
              v12 = (HIWORD(v8) != 0) + 6LL;
            }
          }
          else
          {
            v12 = 5LL;
          }
        }
        PostTransformableMessage(
          (struct tagWND *)a1,
          v9,
          v12,
          (unsigned __int16)v16 | (unsigned __int64)(WORD2(v16) << 16),
          0);
        *(_DWORD *)(v7 + 48) &= ~0x40u;
        goto LABEL_27;
      }
    }
  }
  return (int)v5;
}
