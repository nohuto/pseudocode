/*
 * XREFs of sub_1800AB6B8 @ 0x1800AB6B8
 * Callers:
 *     sub_18006C510 @ 0x18006C510 (sub_18006C510.c)
 *     AttachConsole @ 0x1800AB620 (AttachConsole.c)
 * Callees:
 *     sub_18006BB90 @ 0x18006BB90 (sub_18006BB90.c)
 *     sub_18006C0E4 @ 0x18006C0E4 (sub_18006C0E4.c)
 *     sub_18006C724 @ 0x18006C724 (sub_18006C724.c)
 *     sub_1800AC4B0 @ 0x1800AC4B0 (sub_1800AC4B0.c)
 *     sub_1800B0664 @ 0x1800B0664 (sub_1800B0664.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 */

__int64 __fastcall sub_1800AB6B8(__int64 a1, __int64 a2)
{
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rsi
  __int64 *v4; // r9
  unsigned __int16 v5; // ax
  char *v6; // r8
  __int64 result; // rax
  unsigned __int16 Length; // ax
  unsigned __int64 v9; // rbx
  int v10; // eax
  HANDLE v11; // rcx
  unsigned int v12; // ebx
  HANDLE v13; // rax
  int v14; // eax
  HANDLE Handle; // [rsp+30h] [rbp-258h] BYREF
  __int64 v16; // [rsp+38h] [rbp-250h] BYREF
  HANDLE FileHandle; // [rsp+40h] [rbp-248h] BYREF
  _WORD v18[264]; // [rsp+50h] [rbp-238h] BYREF

  ProcessParameters = NtCurrentPeb()->ProcessParameters;
  if ( a2 )
  {
    v16 = a2;
    v4 = &v16;
    v5 = 8;
    v6 = "attach";
  }
  else
  {
    Length = 518;
    if ( ProcessParameters->DesktopInfo.Length <= 0x206u )
      Length = ProcessParameters->DesktopInfo.Length;
    v9 = Length;
    memcpy(v18, ProcessParameters->DesktopInfo.Buffer, Length);
    v4 = (__int64 *)v18;
    v5 = 520;
    v6 = "broker";
    v18[v9 >> 1] = 0;
  }
  result = sub_18006C0E4(&Handle, 0LL, v6, v4, v5);
  if ( (int)result >= 0 )
  {
    v10 = sub_18006C724(&FileHandle, Handle, L"\\Reference", 0, 1);
    v11 = Handle;
    v12 = v10;
    if ( v10 >= 0 )
    {
      *(_OWORD *)a1 = 0LL;
      *(_OWORD *)(a1 + 16) = 0LL;
      *(_OWORD *)(a1 + 32) = 0LL;
      *(_QWORD *)(a1 + 48) = 0LL;
      *(_BYTE *)(a1 + 48) = v11 != 0LL;
      v13 = FileHandle;
      *(_QWORD *)(a1 + 8) = v11;
      *(_QWORD *)(a1 + 16) = v13;
      if ( (ProcessParameters->WindowFlags & 0x100) != 0 )
        v14 = sub_1800AC4B0(a1);
      else
        v14 = sub_18006BB90(a1);
      v12 = v14;
      if ( v14 >= 0 )
        return 0LL;
      sub_1800B0664(a1);
    }
    else
    {
      NtClose(Handle);
    }
    return v12;
  }
  return result;
}
