/*
 * XREFs of ?OnEdgyDetected@CManipulation@@QEAAXPEBUEdgyDetectedParams@@@Z
 * Callers:
 *     ?s_OnReceiveInputThreadMessage@CInputManager@@KAJPEAXPEBXH@Z
 * Callees:
 *     ?ShouldNotify@CNotificationResource@@IEBA_NXZ
 */

void __fastcall CManipulation::OnEdgyDetected(CManipulation *this, const struct EdgyDetectedParams *a2)
{
  __int64 v2; // rcx
  __int128 *v3; // r9
  __int64 v4; // r10
  __int64 v5; // rax
  __int64 v6; // rdx
  unsigned int v7; // ecx
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int64 v11; // [rsp+20h] [rbp-78h]
  _QWORD v12[2]; // [rsp+40h] [rbp-58h] BYREF
  _OWORD v13[3]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v14; // [rsp+80h] [rbp-18h]

  if ( CNotificationResource::ShouldNotify(this) )
  {
    v5 = *(_QWORD *)(v2 + 48);
    v6 = *(unsigned int *)(v2 + 64);
    if ( v5 )
    {
      v7 = *(_DWORD *)(v5 + 76);
    }
    else
    {
      v7 = 0;
    }
    v8 = *v3;
    v9 = v3[1];
    v12[0] = v7;
    v13[0] = v8;
    v10 = v3[2];
    v13[1] = v9;
    *(_QWORD *)&v9 = *((_QWORD *)v3 + 6);
    v12[1] = v6;
    LOWORD(v11) = 0;
    v13[2] = v10;
    v14 = v9;
    CoreUICallSend(v4, (__int64)v12, 2LL, 13LL, v11, (__int64)&unk_18033C080, (__int64)v13);
  }
}
