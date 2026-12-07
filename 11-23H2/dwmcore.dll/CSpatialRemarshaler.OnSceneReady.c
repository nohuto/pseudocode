/*
 * XREFs of ?OnSceneReady@CSpatialRemarshaler@@EEAAJPEAUISpectreRenderer@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ShouldNotify@CNotificationResource@@IEBA_NXZ
 */

__int64 __fastcall CSpatialRemarshaler::OnSceneReady(CSpatialRemarshaler *this, struct ISpectreRenderer *a2)
{
  __int64 v2; // r8
  __int64 v3; // rax
  __int64 v4; // r10
  unsigned int v5; // ecx
  __int64 v7; // [rsp+20h] [rbp-28h]
  _QWORD v8[3]; // [rsp+30h] [rbp-18h] BYREF

  if ( CNotificationResource::ShouldNotify((CSpatialRemarshaler *)((char *)this - 72)) )
  {
    v3 = *(_QWORD *)(v2 + 48);
    v4 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 16) + 1240LL) + 40LL);
    if ( v3 )
    {
      v5 = *(_DWORD *)(v3 + 76);
    }
    else
    {
      v5 = 0;
    }
    v8[0] = v5;
    v8[1] = *(unsigned int *)(v2 + 64);
    LOWORD(v7) = 0;
    CoreUICallSend(v4, (__int64)v8, 2LL, 15LL, v7, (__int64)&unk_18033C02E, v5);
  }
  return 0LL;
}
