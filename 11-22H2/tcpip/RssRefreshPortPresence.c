/*
 * XREFs of RssRefreshPortPresence @ 0x1C0253A80
 * Callers:
 *     RssBindingWorkQueueRoutine @ 0x1C0252490 (RssBindingWorkQueueRoutine.c)
 * Callees:
 *     RssUnlockBindingList @ 0x1C009EA7C (RssUnlockBindingList.c)
 *     RssLockBindingList @ 0x1C009EAA4 (RssLockBindingList.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     WPP_SF_dDd @ 0x1C014CBAC (WPP_SF_dDd.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1C01772C0 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     RssGetControlHandleFromBinding @ 0x1C01C8D20 (RssGetControlHandleFromBinding.c)
 *     RssReleaseControlHandle @ 0x1C01C8DB4 (RssReleaseControlHandle.c)
 *     McTemplateK0qhq_EtwWriteTransfer @ 0x1C01C8E50 (McTemplateK0qhq_EtwWriteTransfer.c)
 *     RssLockBindingPortList @ 0x1C01C91B0 (RssLockBindingPortList.c)
 *     RssUnlockBindingPortList @ 0x1C01C9250 (RssUnlockBindingPortList.c)
 *     RssCheckBindingUnderLock @ 0x1C0252614 (RssCheckBindingUnderLock.c)
 *     RssFindOrCreateAdapter @ 0x1C0253048 (RssFindOrCreateAdapter.c)
 *     RssQueryInterfacePortInformation @ 0x1C02534D4 (RssQueryInterfacePortInformation.c)
 *     RssRemoveAdapterFromBindingAndDereference @ 0x1C0253E24 (RssRemoveAdapterFromBindingAndDereference.c)
 */

void __fastcall RssRefreshPortPresence(__int64 a1, _BYTE *a2)
{
  unsigned int v2; // r12d
  unsigned int v3; // esi
  __int64 v4; // r13
  char v6; // al
  int v7; // r9d
  int v8; // ebx
  _DWORD *v9; // r14
  int v10; // eax
  unsigned int v11; // eax
  char *v12; // r10
  unsigned int v13; // eax
  int v14; // r9d
  PVOID *v15; // r15
  int v16; // ebx
  char v17; // dl
  __int64 *v18; // rbx
  unsigned int v19; // r8d
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rbx
  char *v23; // rcx
  char Adapter; // al
  __int64 v25; // rsi
  __int64 v26; // rax
  PVOID v27; // rax
  int v28; // r9d
  __int64 v29; // [rsp+20h] [rbp-50h]
  __int64 v30; // [rsp+28h] [rbp-48h]
  int v31; // [rsp+30h] [rbp-40h]
  unsigned int v32; // [rsp+34h] [rbp-3Ch]
  PVOID P; // [rsp+38h] [rbp-38h] BYREF
  unsigned int v34; // [rsp+40h] [rbp-30h]
  int v35; // [rsp+44h] [rbp-2Ch] BYREF
  __int64 v36; // [rsp+48h] [rbp-28h] BYREF
  _BYTE *v37; // [rsp+50h] [rbp-20h]
  GUID v38; // [rsp+58h] [rbp-18h] BYREF

  v37 = a2;
  v35 = 0;
  v36 = 0LL;
  P = 0LL;
  v2 = 0;
  v3 = 0;
  v34 = 0;
  v32 = 0;
  v4 = 0LL;
  v31 = 0;
  if ( RssGetControlHandleFromBinding(a1, &v36, &v35) )
  {
    if ( dword_1C021A774 == 1 && (byte_1C0221747 & 1) != 0 )
    {
      if ( v35 )
        v6 = 23;
      else
        v6 = 2;
      v7 = *(_DWORD *)(a1 + 52);
      *(_DWORD *)&v38.Data4[4] = 0;
      *(_QWORD *)&v38.Data1 = &RssStartedModules;
      *(_DWORD *)v38.Data4 = v7;
      McTemplateK0qhq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, (__int64)&RssStartedModules, &v38, v7, v6, 2);
    }
    v8 = RssQueryInterfacePortInformation(v36, *(_DWORD *)(a1 + 52), &P);
    v9 = P;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80000) != 0 )
    {
      if ( P )
        v10 = *((_DWORD *)P + 1);
      else
        v10 = 0;
      LODWORD(v30) = v8;
      LODWORD(v29) = v10;
      WPP_SF_dDd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xCu,
        (__int64)&WPP_6258a045e7b63f043a9b98027484ac2e_Traceguids,
        *(_DWORD *)(a1 + 52),
        v29,
        v30);
    }
    if ( v8 >= 0 )
    {
      v11 = v9[1];
      if ( v11 )
      {
        P = (PVOID)ExAllocatePool2(64LL, 16LL * v11, 1114862418LL);
        v12 = (char *)P;
        if ( P )
        {
          v13 = v9[1];
          v4 = (__int64)v9 + (unsigned int)v9[2];
          v32 = v13;
        }
        else
        {
          if ( dword_1C021A774 == 1 && (byte_1C0221747 & 8) != 0 )
          {
            v14 = *(_DWORD *)(a1 + 52);
            *(_QWORD *)&v38.Data1 = &RssStartedModules;
            *(_DWORD *)&v38.Data4[4] = 0;
            *(_DWORD *)v38.Data4 = v14;
            McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v38, v14, 12, 23);
            v12 = (char *)P;
          }
          v13 = 0;
        }
        v15 = (PVOID *)(a1 + 56);
        v16 = 0;
        while ( 1 )
        {
          if ( v3 >= v13 && v2 >= *(_DWORD *)(a1 + 48) )
          {
            RssLockBindingPortList(a1);
            if ( *v15 )
              ExFreePoolWithTag(*v15, 0x42737352u);
            v27 = P;
            *(_DWORD *)(a1 + 128) &= ~0x80u;
            *v15 = v27;
            *(_DWORD *)(a1 + 48) = v16;
            RssCheckBindingUnderLock(a1);
            RssUnlockBindingPortList(a1);
            goto LABEL_46;
          }
          v17 = 0;
          if ( v3 == v13 )
          {
            v18 = (__int64 *)(a1 + 56);
LABEL_30:
            RssLockBindingList();
            RssLockBindingPortList(a1);
            v21 = *v18;
            *(_DWORD *)(a1 + 128) |= 0x80u;
            v22 = *(_QWORD *)(v21 + 16LL * v2 + 8);
            *(_QWORD *)(v21 + 16LL * v2 + 8) = 0LL;
            RssUnlockBindingPortList(a1);
            RssRemoveAdapterFromBindingAndDereference(v22, a1, v37);
            RssUnlockBindingList();
            v12 = (char *)P;
            ++v2;
            v16 = v31;
            v3 = v34;
            goto LABEL_39;
          }
          if ( v2 == *(_DWORD *)(a1 + 48) )
            goto LABEL_32;
          v19 = *(_DWORD *)(v4 + 4);
          v18 = (__int64 *)(a1 + 56);
          v20 = *(_QWORD *)(a1 + 56);
          if ( v19 > *(_DWORD *)(v20 + 16LL * v2) )
            goto LABEL_30;
          v16 = v31;
          if ( v19 < *(_DWORD *)(v20 + 16LL * v2) )
LABEL_32:
            v17 = 1;
          v23 = &v12[16 * v16];
          if ( !v17 )
            break;
          Adapter = RssFindOrCreateAdapter(v36, v4, a1, 0LL, (__int64)&v12[16 * v16], v37);
          v12 = (char *)P;
          if ( Adapter )
          {
            ++v16;
LABEL_37:
            v31 = v16;
          }
          v26 = (unsigned int)v9[3];
          v3 = ++v34;
          v4 += v26;
LABEL_39:
          v13 = v32;
        }
        v25 = 2LL * v2;
        ++v16;
        ++v2;
        *(_OWORD *)v23 = *(_OWORD *)((char *)*v15 + 8 * v25);
        goto LABEL_37;
      }
    }
    if ( dword_1C021A774 == 1 && (byte_1C0221747 & 8) != 0 )
    {
      v28 = *(_DWORD *)(a1 + 52);
      *(_QWORD *)&v38.Data1 = &RssStartedModules;
      *(_DWORD *)&v38.Data4[4] = 0;
      *(_DWORD *)v38.Data4 = v28;
      McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v38, v28, 12, v8);
    }
LABEL_46:
    if ( v9 )
      ExFreePoolWithTag(v9, 0x67737352u);
    RssReleaseControlHandle(a1, v35);
  }
}
