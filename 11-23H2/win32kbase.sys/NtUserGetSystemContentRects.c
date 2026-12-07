/*
 * XREFs of NtUserGetSystemContentRects
 * Callers:
 *     <none>
 * Callees:
 *     ?GetContentRects@CContentRects@@SA_NIPEAUtagRECT@@PEAI@Z
 *     ?GetCount@CContentRects@@SAIXZ
 *     __security_check_cookie
 *     memmove
 *     memset
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall NtUserGetSystemContentRects(unsigned int *a1, volatile void *a2)
{
  unsigned int *v3; // rdi
  int v4; // ebx
  int v5; // ecx
  unsigned int Count; // eax
  __int64 v7; // rdx
  __int64 v8; // r8
  unsigned int *v9; // rax
  __int64 CurrentProcessWow64Process; // rax
  bool ContentRects; // r14
  unsigned int v12; // eax
  unsigned int v14[20]; // [rsp+40h] [rbp-B8h] BYREF
  struct tagRECT Src[4]; // [rsp+90h] [rbp-68h] BYREF

  v3 = a1;
  v4 = 0;
  if ( a1 )
  {
    if ( a2 )
    {
      memset(Src, 0, sizeof(Src));
      v14[0] = 0;
      v9 = v3;
      if ( (unsigned __int64)v3 >= MmUserProbeAddress )
      {
        v9 = (unsigned int *)MmUserProbeAddress;
      }
      v14[0] = *v9;
      CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(MmUserProbeAddress, v7, v8);
      ProbeForWrite(a2, 16LL * v14[0], CurrentProcessWow64Process != 0 ? 1 : 4);
      ContentRects = CContentRects::GetContentRects(v14[0], Src, v14);
      if ( (unsigned __int64)v3 >= MmUserProbeAddress )
      {
        v3 = (unsigned int *)MmUserProbeAddress;
      }
      v12 = v14[0];
      *v3 = v14[0];
      if ( !ContentRects )
      {
        v5 = 122;
        goto LABEL_3;
      }
      memmove((void *)a2, Src, 16LL * v12);
    }
    else
    {
      Count = CContentRects::GetCount();
      if ( (unsigned __int64)v3 >= MmUserProbeAddress )
      {
        v3 = (unsigned int *)MmUserProbeAddress;
      }
      *v3 = Count;
    }
    return 1;
  }
  v5 = 87;
LABEL_3:
  UserSetLastError(v5);
  return v4;
}
