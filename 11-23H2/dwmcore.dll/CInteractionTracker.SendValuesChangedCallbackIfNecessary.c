/*
 * XREFs of ?SendValuesChangedCallbackIfNecessary@CInteractionTracker@@AEAA_NUD2DVector3@@M_N@Z
 * Callers:
 *     ?SendPendingCallbacks@CInteractionTracker@@AEAAXXZ
 *     ?SendPendingStateChangeCallbacks@CInteractionTracker@@AEAAX_N@Z
 * Callees:
 *     ?ShouldNotify@CInteractionTracker@@AEAA_NI@Z
 */

char __fastcall CInteractionTracker::SendValuesChangedCallbackIfNecessary(__int64 a1, __int64 *a2, float a3)
{
  char v4; // di
  __int64 v6; // rcx
  char v7; // r10
  unsigned __int64 v8; // rcx
  __int64 v9; // rax
  int v10; // edx
  unsigned int v11; // ecx
  __int64 v12; // xmm0_8
  __int64 v13; // rax
  int v14; // eax
  __int64 v16; // [rsp+20h] [rbp-78h]
  __int64 v17; // [rsp+50h] [rbp-48h] BYREF
  int v18; // [rsp+58h] [rbp-40h]
  _QWORD v19[2]; // [rsp+60h] [rbp-38h] BYREF

  v4 = 1;
  if ( !CInteractionTracker::ShouldNotify((CInteractionTracker *)a1) )
  {
    return 0;
  }
  if ( v7 )
  {
    goto LABEL_7;
  }
  v8 = *(_QWORD *)(v6 + 512) - *a2;
  if ( !v8 )
  {
    v8 = *(unsigned int *)(a1 + 520) - (unsigned __int64)*((unsigned int *)a2 + 2);
  }
  if ( !v8 && *(float *)(a1 + 524) == a3 )
  {
    return 0;
  }
LABEL_7:
  v9 = *(_QWORD *)(a1 + 48);
  v10 = *(_DWORD *)(a1 + 188);
  if ( v9 )
  {
    v11 = *(_DWORD *)(v9 + 76);
  }
  else
  {
    v11 = 0;
  }
  v12 = *a2;
  v18 = *((_DWORD *)a2 + 2);
  v19[0] = v11;
  v19[1] = *(unsigned int *)(a1 + 64);
  v13 = *(_QWORD *)(a1 + 16);
  v17 = v12;
  LOWORD(v16) = 0;
  CoreUICallSend(
    *(_QWORD *)(*(_QWORD *)(v13 + 1240) + 40LL),
    (__int64)v19,
    2LL,
    11LL,
    v16,
    (__int64)&unk_18033C03F,
    (__int64)&v17,
    a3,
    v10);
  v14 = *((_DWORD *)a2 + 2);
  *(_QWORD *)(a1 + 512) = *a2;
  *(_DWORD *)(a1 + 520) = v14;
  *(float *)(a1 + 524) = a3;
  return v4;
}
