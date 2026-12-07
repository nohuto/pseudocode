/*
 * XREFs of sub_1407066DC
 * Callers:
 *     WbDispatchOperation
 * Callees:
 *     sub_140706648
 *     sub_140707254
 *     WbGetWarbirdThread
 *     WbSetTrapFrame
 */

__int64 __fastcall sub_1407066DC(__int64 a1, __int64 a2)
{
  int WarbirdThread; // eax
  __int64 *v4; // rdi
  int v5; // ebx
  int v6; // eax
  __int64 v7; // rcx
  _QWORD v9[2]; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+30h] [rbp-18h]
  int v11; // [rsp+34h] [rbp-14h]
  __int64 *v12; // [rsp+58h] [rbp+10h] BYREF

  v12 = 0LL;
  v11 = 0;
  WarbirdThread = WbGetWarbirdThread(a1, a2, &v12);
  v4 = v12;
  v5 = WarbirdThread;
  if ( WarbirdThread >= 0 )
  {
    v6 = *((_DWORD *)v12 + 4);
    if ( v6 )
    {
      v7 = v12[3] + 32LL * (unsigned int)(v6 - 1);
      v9[1] = *(_QWORD *)(v7 + 8);
      v9[0] = *(_QWORD *)(v7 + 16);
      v10 = *(_DWORD *)(v7 + 24);
      v5 = WbSetTrapFrame((__int64)v12, (__int64)v9);
      if ( v5 >= 0 )
      {
        v5 = sub_140706648(a1, (__int64)v4, 1);
      }
    }
    else
    {
      v5 = -1073741811;
    }
  }
  sub_140707254(a1, (__int64)v4);
  return (unsigned int)v5;
}
