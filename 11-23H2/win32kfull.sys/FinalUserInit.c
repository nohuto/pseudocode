/*
 * XREFs of FinalUserInit
 * Callers:
 *     xxxInitWindowStation
 * Callees:
 *     DestroyClass
 *     GetCharDimensions
 *     GreSelectFontInternal
 *     GreSetBkColor
 *     GreSetBkMode
 *     GreSetTextColor
 *     MNSetupAnimationDC
 */

__int64 __fastcall FinalUserInit(__int64 a1)
{
  __int64 SessionDpiServerInfo; // rsi
  __int64 v2; // rdi
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v8; // rcx
  struct _CALLPROCDATA ***i; // rbx
  unsigned __int64 v11; // rax

  SessionDpiServerInfo = GetSessionDpiServerInfo(a1);
  *(_DWORD *)(SessionDpiServerInfo + 32) = GetCharDimensions(
                                             *(_QWORD *)(gpDispInfo + 64LL),
                                             SessionDpiServerInfo + 40,
                                             (_DWORD *)(SessionDpiServerInfo + 36));
  v2 = Get96DpiServerInfo();
  v3 = GreSelectFontInternal(*(_QWORD *)(gpDispInfo + 64LL), *(_QWORD *)(v2 + 24), 1);
  *(_DWORD *)(v2 + 32) = GetCharDimensions(*(_QWORD *)(gpDispInfo + 64LL), v2 + 40, (_DWORD *)(v2 + 36));
  GreSelectFontInternal(*(_QWORD *)(gpDispInfo + 64LL), v3, 1);
  *(_QWORD *)(gpDispInfo + 72LL) = GreCreateCompatibleDC(*(_QWORD *)(gpDispInfo + 56LL));
  v4 = *(_QWORD *)(gpDispInfo + 72LL);
  if ( !v4 )
  {
    return 0LL;
  }
  GreSelectFontInternal(v4, *(_QWORD *)(SessionDpiServerInfo + 24), 1);
  GreSetDCOwnerEx(*(_QWORD *)(gpDispInfo + 72LL), 0LL, 0LL, 0LL);
  *(_DWORD *)(gpDispInfo + 88LL) = 40 * *(_DWORD *)(SessionDpiServerInfo + 32);
  *(_DWORD *)(gpDispInfo + 92LL) = *(_DWORD *)(SessionDpiServerInfo + 36) + 2;
  *(_QWORD *)(gpDispInfo + 80LL) = GreCreateBitmap(
                                     *(unsigned int *)(gpDispInfo + 88LL),
                                     *(unsigned int *)(gpDispInfo + 92LL),
                                     1LL,
                                     1LL,
                                     0LL);
  v5 = *(_QWORD *)(gpDispInfo + 80LL);
  if ( !v5 )
  {
    return 0LL;
  }
  GreSetBitmapOwner(v5, 0LL);
  GreSelectBitmap(*(_QWORD *)(gpDispInfo + 72LL), *(_QWORD *)(gpDispInfo + 80LL));
  GreSetTextColor(*(_QWORD *)(gpDispInfo + 72LL), 0);
  GreSelectBrush(*(_QWORD *)(gpDispInfo + 72LL), *(_QWORD *)(gpsi + 4944LL));
  GreSetBkMode(*(_QWORD *)(gpDispInfo + 72LL), 2);
  GreSetBkColor(*(_QWORD *)(gpDispInfo + 72LL), 0xFFFFFF);
  MNSetupAnimationDC(gMenuState[0]);
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v6);
  if ( CurrentProcessWin32Process )
  {
    v8 = -*(_QWORD *)CurrentProcessWin32Process;
    CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
  }
  for ( i = (struct _CALLPROCDATA ***)(CurrentProcessWin32Process + 360);
        *i && (*((_DWORD *)(*i)[1] + 2) & 0x4000) == 0;
        DestroyClass((struct tagPROCESSINFO *)v11, i) )
  {
    v11 = PsGetCurrentProcessWin32Process(v8);
    if ( v11 )
    {
      v11 &= -(__int64)(*(_QWORD *)v11 != 0LL);
    }
  }
  return 1LL;
}
