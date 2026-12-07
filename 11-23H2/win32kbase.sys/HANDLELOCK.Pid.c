/*
 * XREFs of ?Pid@HANDLELOCK@@QEAAXK@Z
 * Callers:
 *     ?GreSetDCOwnerExFastOpt@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHDC__@@KHH@Z
 *     GreSetBrushOwner
 *     HmgSetOwner
 * Callees:
 *     ?GetEtwGdiHandleType@@YA?AW4EtwGdiHandleType@@E@Z
 *     ?pObj@HANDLELOCK@@QEAAPEAVOBJECT@@XZ
 *     McTemplateK0pqqq_EtwWriteTransfer
 */

void __fastcall HANDLELOCK::Pid(HANDLELOCK *this, int a2)
{
  __int64 v4; // rsi
  __int64 v5; // rcx
  int EtwGdiHandleType; // ebx
  __int64 v7; // r8
  int v8; // [rsp+20h] [rbp-28h]
  unsigned int v9; // [rsp+28h] [rbp-20h]
  int v10; // [rsp+30h] [rbp-18h]

  *(_DWORD *)(*(_QWORD *)this + 8LL) = a2 ^ (*(_DWORD *)(*(_QWORD *)this + 8LL) ^ a2) & 1;
  v4 = *(_QWORD *)HANDLELOCK::pObj(this);
  EtwGdiHandleType = GetEtwGdiHandleType(*(_BYTE *)(*(_QWORD *)this + 14LL));
  if ( (Microsoft_Windows_Win32kEnableBits & 0x40000000000LL) != 0 )
  {
    v10 = a2;
    v9 = *(_DWORD *)SGDGetUserSessionState(v5);
    v8 = EtwGdiHandleType;
    McTemplateK0pqqq_EtwWriteTransfer(v9, &GdiUpdateHandleOwner, v7, v4, v8, v9, v10);
  }
}
