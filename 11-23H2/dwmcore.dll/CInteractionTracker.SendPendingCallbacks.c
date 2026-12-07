/*
 * XREFs of ?SendPendingCallbacks@CInteractionTracker@@AEAAXXZ
 * Callers:
 *     ?NotifyExpressionProcessingComplete@CInteractionTracker@@QEAAXXZ
 * Callees:
 *     ?SendPendingStateChangeCallbacks@CInteractionTracker@@AEAAX_N@Z
 *     ?SendValuesChangedCallbackIfNecessary@CInteractionTracker@@AEAA_NUD2DVector3@@M_N@Z
 *     ?ShouldNotify@CInteractionTracker@@AEAA_NI@Z
 */

void __fastcall CInteractionTracker::SendPendingCallbacks(CInteractionTracker *this)
{
  __int64 v2; // rcx
  __int64 *v3; // rdi
  char v4; // si
  __int64 v5; // r9
  int v6; // eax
  float v7; // xmm2_4
  char v8; // al
  char v9; // r9
  __int64 v10; // rax
  int v11; // r8d
  __int64 v12; // rdx
  unsigned int v13; // edx
  __int64 v14; // rsi
  unsigned int v15; // ecx
  __int64 v16; // rdi
  __int64 v17; // rax
  unsigned int v18; // ecx
  __int64 v19; // xmm0_8
  __int64 v20; // rax
  int v21; // edx
  int v22; // ecx
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // [rsp+20h] [rbp-50h]
  __int64 v26; // [rsp+20h] [rbp-50h]
  __int64 v27; // [rsp+30h] [rbp-40h]
  __int64 v28; // [rsp+38h] [rbp-38h]
  int v29; // [rsp+40h] [rbp-30h]
  __int64 v30; // [rsp+50h] [rbp-20h] BYREF
  int v31; // [rsp+58h] [rbp-18h]
  __int64 v32; // [rsp+60h] [rbp-10h] BYREF
  __int64 v33; // [rsp+68h] [rbp-8h]

  if ( CInteractionTracker::ShouldNotify(this) )
  {
    v3 = (__int64 *)(v2 + 480);
    if ( !*(_DWORD *)(v2 + 504)
      || (v4 = 1, *(_DWORD *)(*(_QWORD *)(v2 + 480) + 24LL * (unsigned int)(*(_DWORD *)(v2 + 504) - 1))) )
    {
      v4 = 0;
    }
    CInteractionTracker::SendPendingStateChangeCallbacks(this, v4);
    LOBYTE(v5) = *((_BYTE *)this + 540);
    if ( (v5 & 6) != 0 )
    {
      v6 = *((_DWORD *)this + 22);
      v7 = *((float *)this + 34);
      LOBYTE(v5) = (v5 & 4) != 0;
      v30 = *((_QWORD *)this + 10);
      v31 = v6;
      v8 = CInteractionTracker::SendValuesChangedCallbackIfNecessary((__int64)this, &v30, v7, v5);
      *((_BYTE *)this + 540) &= 0xF9u;
      v9 = v8;
      if ( !v4 )
      {
        return;
      }
      v10 = *v3;
      v11 = *((_DWORD *)this + 22);
      v12 = 3LL * (unsigned int)(*((_DWORD *)v3 + 6) - 1);
      *(_QWORD *)(v10 + 8 * v12 + 4) = *((_QWORD *)this + 10);
      *(_DWORD *)(v10 + 8 * v12 + 12) = v11;
      *(_DWORD *)(*v3 + 24LL * (unsigned int)(*((_DWORD *)v3 + 6) - 1) + 16) = *((_DWORD *)this + 34);
    }
    else
    {
      v9 = 0;
      if ( !v4 )
      {
        return;
      }
    }
    if ( *((char *)this + 540) >= 0 && !v9 )
    {
      CInteractionTracker::SendPendingStateChangeCallbacks(this, 0);
    }
  }
  else
  {
    v13 = *((_DWORD *)this + 126);
    v14 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 16) + 1240LL) + 40LL);
    v15 = 0;
    if ( v13 )
    {
      while ( 1 )
      {
        v16 = 3LL * v15;
        if ( !*(_DWORD *)(*((_QWORD *)this + 60) + 24LL * v15) )
        {
          break;
        }
        if ( ++v15 >= v13 )
        {
          goto LABEL_23;
        }
      }
      v17 = *((_QWORD *)this + 6);
      if ( v17 )
      {
        v18 = *(_DWORD *)(v17 + 76);
      }
      else
      {
        v18 = 0;
      }
      v19 = *((_QWORD *)this + 10);
      v29 = *((_DWORD *)this + 47);
      v31 = *((_DWORD *)this + 22);
      v32 = v18;
      v20 = *((unsigned int *)this + 16);
      v30 = v19;
      LODWORD(v19) = *((_DWORD *)this + 34);
      v33 = v20;
      LOWORD(v25) = 0;
      CoreUICallSend(v14, (__int64)&v32, 2LL, 11LL, v25, (__int64)&unk_18033C03F, (__int64)&v30, *(float *)&v19, v29);
      v21 = *((_DWORD *)this + 47);
      v22 = *(unsigned __int8 *)(*((_QWORD *)this + 60) + 8 * v16 + 20);
      v23 = *((_QWORD *)this + 6);
      if ( v23 )
      {
        v24 = *(unsigned int *)(v23 + 76);
      }
      else
      {
        v24 = 0LL;
      }
      v32 = v24;
      v33 = *((unsigned int *)this + 16);
      LODWORD(v28) = v22;
      LODWORD(v27) = v21;
      LOWORD(v26) = 3;
      CoreUICallSend(
        v14,
        (__int64)&v32,
        2LL,
        11LL,
        v26,
        (__int64)&Microsoft::CoreUI::MessageCall::DWMCoreCallbacks_g_parameters_nojTCorKGaq7usLSlUi67Vt3n6A,
        v27,
        v28);
    }
LABEL_23:
    *((_DWORD *)this + 126) = 0;
  }
}
