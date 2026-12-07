/*
 * XREFs of ?SendPendingStateChangeCallbacks@CInteractionTracker@@AEAAX_N@Z
 * Callers:
 *     ?SendPendingCallbacks@CInteractionTracker@@AEAAXXZ
 * Callees:
 *     ?AreInteractionAnimationsAlive@CInteractionTracker@@QEBA_NXZ
 *     ?CalculateInertiaCallbackValues@CInteractionTracker@@AEAA?AUInertiaCallbackValues@@XZ
 *     ?GetChannelCallbackId@CNotificationResource@@IEBAIXZ
 *     ?HasDefaultAnimations@CInteractionTracker@@QEBA_NXZ
 *     ?SendValuesChangedCallbackIfNecessary@CInteractionTracker@@AEAA_NUD2DVector3@@M_N@Z
 *     ?ShiftLeft@?$DynArray@UPendingStateChangeInfo@CInteractionTracker@@$0A@@@QEAAJI@Z
 *     ModuleFailFastForHRESULT
 */

void __fastcall CInteractionTracker::SendPendingStateChangeCallbacks(CInteractionTracker *this, char a2)
{
  __int64 v3; // r15
  unsigned int v4; // esi
  unsigned int v5; // r14d
  __int64 v6; // rdi
  __int64 v7; // rcx
  int v8; // eax
  float v9; // xmm2_4
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  __int64 v13; // rcx
  __int64 v14; // r8
  unsigned __int16 v15; // r9
  __int64 v16; // r10
  _QWORD *v17; // rdx
  __int64 v18; // rax
  __int16 v19; // cx
  CInteractionTracker *v20; // rcx
  __int128 v21; // xmm0
  __int64 v22; // xmm1_8
  __int64 v23; // rax
  __int64 ChannelCallbackId; // rcx
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // r8
  int v30; // eax
  unsigned __int16 v31; // r9
  __int64 v32; // r10
  __int64 v33; // rcx
  int v34; // eax
  float v35; // xmm2_4
  int v36; // ecx
  __int64 v37; // [rsp+28h] [rbp-F0h]
  __int64 v38; // [rsp+38h] [rbp-E0h]
  __int64 v39; // [rsp+40h] [rbp-D8h]
  __int64 v40; // [rsp+60h] [rbp-B8h]
  __int64 v41; // [rsp+70h] [rbp-A8h]
  __int64 v42; // [rsp+78h] [rbp-A0h]
  __int64 v43; // [rsp+80h] [rbp-98h]
  __int64 v44; // [rsp+88h] [rbp-90h]
  __int128 v45; // [rsp+98h] [rbp-80h]
  __int128 v46; // [rsp+A8h] [rbp-70h]
  __int64 v47; // [rsp+D8h] [rbp-40h] BYREF
  int v48; // [rsp+E0h] [rbp-38h]
  __int64 v49; // [rsp+E8h] [rbp-30h] BYREF
  int v50; // [rsp+F0h] [rbp-28h]
  __int64 v51; // [rsp+F8h] [rbp-20h] BYREF
  int v52; // [rsp+100h] [rbp-18h]
  __int64 v53; // [rsp+108h] [rbp-10h] BYREF
  int v54; // [rsp+110h] [rbp-8h]
  __int64 v55; // [rsp+118h] [rbp+0h] BYREF
  int v56; // [rsp+120h] [rbp+8h]
  _QWORD v57[2]; // [rsp+128h] [rbp+10h] BYREF
  _QWORD v58[2]; // [rsp+138h] [rbp+20h] BYREF
  _QWORD v59[2]; // [rsp+148h] [rbp+30h] BYREF
  _QWORD v60[2]; // [rsp+158h] [rbp+40h] BYREF
  _BYTE v61[64]; // [rsp+168h] [rbp+50h] BYREF
  void *retaddr; // [rsp+1C0h] [rbp+A8h]

  v3 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 1240LL) + 40LL);
  v4 = *((_DWORD *)this + 126) - 1;
  if ( !a2 )
  {
    v4 = *((_DWORD *)this + 126);
  }
  v5 = 0;
  if ( v4 )
  {
    v6 = 0LL;
    do
    {
      if ( *((_DWORD *)this + 45) )
      {
        v7 = *((_QWORD *)this + 60);
        v8 = *(_DWORD *)(v7 + v6 + 12);
        v9 = *(float *)(v7 + v6 + 16);
        v47 = *(_QWORD *)(v7 + v6 + 4);
        v48 = v8;
        CInteractionTracker::SendValuesChangedCallbackIfNecessary((__int64)this, &v47, v9, 0LL);
      }
      v10 = *(_DWORD *)(*((_QWORD *)this + 60) + v6);
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          v12 = v11 - 1;
          if ( !v12 )
          {
            if ( CInteractionTracker::AreInteractionAnimationsAlive(this)
              || CInteractionTracker::HasDefaultAnimations(v20) )
            {
              v23 = CInteractionTracker::CalculateInertiaCallbackValues((__int64)this, (__int64)v61);
              v45 = *(_OWORD *)v23;
              v21 = *(_OWORD *)(v23 + 32);
              v46 = *(_OWORD *)(v23 + 16);
              v22 = *(_QWORD *)(v23 + 48);
            }
            else
            {
              v45 = *(_OWORD *)((char *)this + 580);
              v21 = *(_OWORD *)((char *)this + 612);
              v46 = *(_OWORD *)((char *)this + 596);
              v22 = *(_QWORD *)((char *)this + 628);
            }
            v50 = DWORD2(v21);
            v49 = v21;
            v52 = DWORD2(v46);
            v51 = v46;
            v53 = v45;
            v54 = DWORD2(v45);
            ChannelCallbackId = (unsigned int)CNotificationResource::GetChannelCallbackId(this);
            v58[1] = *((unsigned int *)this + 16);
            v25 = *((_QWORD *)this + 60);
            v58[0] = ChannelCallbackId;
            LODWORD(v44) = *(unsigned __int8 *)(v25 + v6 + 20);
            LODWORD(v43) = *((_DWORD *)this + 47);
            LODWORD(v42) = BYTE5(v22);
            LODWORD(v41) = BYTE4(v22);
            LODWORD(v40) = BYTE12(v21);
            LOWORD(v37) = 1;
            CoreUICallSend(
              v3,
              (__int64)v58,
              2LL,
              11LL,
              v37,
              (__int64)&unk_18033C046,
              (__int64)&v53,
              *((float *)&v45 + 3),
              &v51,
              *((float *)&v46 + 3),
              &v49,
              v40,
              *(float *)&v22,
              v41,
              v42,
              v43,
              v44);
            if ( *((_BYTE *)this + 634) )
            {
              *((_BYTE *)this + 634) = 0;
            }
            goto LABEL_21;
          }
          if ( v12 != 1 )
          {
            ModuleFailFastForHRESULT(0x80070057, retaddr);
          }
          v13 = (unsigned int)CNotificationResource::GetChannelCallbackId(this);
          v17 = v57;
          v18 = *((unsigned int *)this + 16);
          v57[0] = v13;
          v19 = 5;
          v57[1] = v18;
        }
        else
        {
          v26 = (unsigned int)CNotificationResource::GetChannelCallbackId(this);
          v17 = v59;
          v27 = *((unsigned int *)this + 16);
          v59[0] = v26;
          v19 = 4;
          v59[1] = v27;
        }
        LODWORD(v39) = *(unsigned __int8 *)(v14 + v6 + 20);
        LODWORD(v38) = *((_DWORD *)this + 47);
        LOWORD(v37) = v19;
        CoreUICallSend(v3, (__int64)v17, 2LL, v15, v37, v16, v38, v39);
      }
      else
      {
        v28 = (unsigned int)CNotificationResource::GetChannelCallbackId(this);
        v60[1] = *((unsigned int *)this + 16);
        LODWORD(v39) = *(unsigned __int8 *)(v29 + v6 + 20);
        v30 = *((_DWORD *)this + 47);
        v60[0] = v28;
        LODWORD(v38) = v30;
        LOWORD(v37) = 3;
        CoreUICallSend(v3, (__int64)v60, 2LL, v31, v37, v32, v38, v39);
        *((_DWORD *)this + 47) = 0;
      }
LABEL_21:
      if ( !*((_DWORD *)this + 45) )
      {
        v33 = *((_QWORD *)this + 60);
        v34 = *(_DWORD *)(v33 + v6 + 12);
        v35 = *(float *)(v33 + v6 + 16);
        v55 = *(_QWORD *)(v33 + v6 + 4);
        v56 = v34;
        CInteractionTracker::SendValuesChangedCallbackIfNecessary((__int64)this, &v55, v35, 0LL);
      }
      ++v5;
      v36 = *(_DWORD *)(v6 + *((_QWORD *)this + 60));
      v6 += 24LL;
      *((_DWORD *)this + 45) = v36;
    }
    while ( v5 < v4 );
  }
  DynArray<CInteractionTracker::PendingStateChangeInfo,0>::ShiftLeft((__int64)this + 480, v4);
}
