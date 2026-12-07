/*
 * XREFs of NtUserShutdownBlockReasonQuery
 * Callers:
 *     <none>
 * Callees:
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     _GetProp
 *     UserSetLastError
 */

BOOL NtUserShutdownBlockReasonQuery(HWND WindowHandle, PWSTR Buffer, PULONG BufferCount)
{
  __int64 v6; // rax
  _DWORD *v7; // rdx
  ULONG64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  BOOL v11; // edi
  size_t *Prop; // r15
  unsigned int *v14; // rax
  __int64 v15; // rcx
  unsigned int v16; // ebx
  __int64 v17; // rax

  EnterSharedCrit(WindowHandle, Buffer);
  v6 = ValidateHwnd((__int64)WindowHandle);
  v11 = 0;
  if ( v6 )
  {
    Prop = (size_t *)GetProp(v6, (unsigned __int16)gatomShutdownBlockingReason, 1u);
    if ( !Prop )
    {
LABEL_3:
      UserSetLastError(87);
      goto LABEL_4;
    }
    v14 = BufferCount;
    if ( (unsigned __int64)BufferCount >= MmUserProbeAddress )
    {
      v14 = (unsigned int *)MmUserProbeAddress;
    }
    v15 = *v14;
    if ( (unsigned int)v15 > 0x101 )
    {
      v15 = 257LL;
    }
    if ( Buffer )
    {
      if ( !(_DWORD)v15 )
      {
        goto LABEL_3;
      }
      v16 = v15;
      ProbeForWrite(Buffer, 2 * v15, 2u);
      RtlStringCchCopyW(Buffer, v16, Prop);
    }
    v8 = MmUserProbeAddress;
    v7 = BufferCount;
    if ( (unsigned __int64)BufferCount >= MmUserProbeAddress )
    {
      v7 = (_DWORD *)MmUserProbeAddress;
    }
    *v7 = *v7;
    v17 = -1LL;
    do
    {
      ++v17;
    }
    while ( *((_WORD *)Prop + v17) );
    *BufferCount = v17 + 1;
    v11 = 1;
  }
LABEL_4:
  UserSessionSwitchLeaveCrit(v8, v7, v9, v10);
  return v11;
}
