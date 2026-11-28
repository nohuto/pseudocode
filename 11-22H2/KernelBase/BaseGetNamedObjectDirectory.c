/*
 * XREFs of BaseGetNamedObjectDirectory @ 0x180044FA0
 * Callers:
 *     OpenSemaphoreW @ 0x1800447F0 (OpenSemaphoreW.c)
 *     OpenEventW @ 0x180044E00 (OpenEventW.c)
 *     BaseFormatObjectAttributes @ 0x180044ED0 (BaseFormatObjectAttributes.c)
 *     OpenMutexW @ 0x18007CA10 (OpenMutexW.c)
 *     OpenWaitableTimerW @ 0x1801795A0 (OpenWaitableTimerW.c)
 * Callees:
 *     sub_1800072F4 @ 0x1800072F4 (sub_1800072F4.c)
 */

__int64 __fastcall BaseGetNamedObjectDirectory(_QWORD *a1)
{
  int v3; // esi
  int v4; // edi
  __int64 v5; // rcx
  HANDLE v6; // rcx
  HANDLE v7; // [rsp+60h] [rbp+30h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp+38h] BYREF
  HANDLE TokenHandle; // [rsp+70h] [rbp+40h] BYREF
  __int64 ThreadInformation; // [rsp+78h] [rbp+48h] BYREF

  if ( !a1 )
    return 3221225485LL;
  if ( qword_1803821B8 )
  {
    *a1 = qword_1803821B8;
    return 0LL;
  }
  *a1 = 0LL;
  v3 = 0;
  v7 = 0LL;
  TokenHandle = 0LL;
  Handle = 0LL;
  if ( !NtCurrentTeb()->IsImpersonating )
    goto LABEL_5;
  v4 = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 4u, 1u, &Handle);
  if ( v4 >= 0 )
  {
    ThreadInformation = 0LL;
    v4 = NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadImpersonationToken, &ThreadInformation, 8u);
    if ( v4 >= 0 )
    {
      v3 = 1;
LABEL_5:
      v4 = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, &TokenHandle);
      if ( v4 >= 0 )
      {
        v4 = sub_1800072F4(TokenHandle, 0, 1, 15LL, &v7);
        if ( v4 >= 0 )
        {
          v5 = -(__int64)(_InterlockedCompareExchange64(&qword_1803821B8, (signed __int64)v7, 0LL) != 0);
          *a1 = qword_1803821B8;
          v7 = (HANDLE)(v5 & (unsigned __int64)v7);
        }
      }
    }
  }
  v6 = Handle;
  if ( Handle )
  {
    if ( v3 )
    {
      NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadImpersonationToken, &Handle, 8u);
      v6 = Handle;
    }
    NtClose(v6);
  }
  if ( TokenHandle )
    NtClose(TokenHandle);
  if ( v7 )
    NtClose(v7);
  return (unsigned int)v4;
}
