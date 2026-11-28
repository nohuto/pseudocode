/*
 * XREFs of DeriveParentIdlePowerStateFromChildrenIdleState @ 0x1C0016CA4
 * Callers:
 *     ParentIdleNotificationCallback @ 0x1C0008270 (ParentIdleNotificationCallback.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0006720 (WPP_RECORDER_SF_q.c)
 */

__int64 __fastcall DeriveParentIdlePowerStateFromChildrenIdleState(_QWORD *a1)
{
  _DWORD *v1; // rdx
  __int64 v2; // rdi
  int v4; // ebx
  int v5; // ecx
  _DWORD *v6; // rax

  v1 = (_DWORD *)a1[16];
  v2 = 0LL;
  v4 = 4;
  if ( *v1 )
  {
    do
    {
      v5 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)&v1[2 * v2 + 2] + 64LL) + 24LL);
      v6 = v1;
      if ( v5 == 1 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v1) = 4;
          WPP_RECORDER_SF_q(
            a1[172],
            (_DWORD)v1,
            7,
            69,
            (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids,
            a1[4]);
          v6 = (_DWORD *)a1[16];
        }
        v5 = 3;
      }
      v1 = v6;
      if ( v5 >= v4 )
        v5 = v4;
      v2 = (unsigned int)(v2 + 1);
      v4 = v5;
    }
    while ( (unsigned int)v2 < *v6 );
  }
  return (unsigned int)v4;
}
