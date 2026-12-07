/*
 * XREFs of RssRefreshPortPresence
 * Callers:
 *     RssBindingWorkQueueRoutine
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0qhq_EtwWriteTransfer
 *     McTemplateK0qqq_EtwWriteTransfer
 *     RssCheckBindingUnderLock
 *     RssFindOrCreateAdapter
 *     RssGetControlHandleFromBinding
 *     RssLockBindingList
 *     RssLockBindingPortList
 *     RssQueryInterfacePortInformation
 *     RssReleaseControlHandle
 *     RssRemoveAdapterFromBindingAndDereference
 *     RssUnlockBindingList
 *     RssUnlockBindingPortList
 *     WPP_SF_DDd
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
  __int64 v23; // r9
  char *v24; // rcx
  char Adapter; // al
  __int64 v26; // rsi
  __int64 v27; // rax
  PVOID v28; // rax
  int v29; // r9d
  __int64 v30; // [rsp+20h] [rbp-50h]
  __int64 v31; // [rsp+28h] [rbp-48h]
  int v32; // [rsp+30h] [rbp-40h]
  unsigned int v33; // [rsp+34h] [rbp-3Ch]
  PVOID P; // [rsp+38h] [rbp-38h] BYREF
  unsigned int v35; // [rsp+40h] [rbp-30h]
  int v36; // [rsp+44h] [rbp-2Ch] BYREF
  __int64 v37; // [rsp+48h] [rbp-28h] BYREF
  _BYTE *v38; // [rsp+50h] [rbp-20h]
  GUID v39; // [rsp+58h] [rbp-18h] BYREF

  v38 = a2;
  v36 = 0;
  v37 = 0LL;
  P = 0LL;
  v2 = 0;
  v3 = 0;
  v35 = 0;
  v33 = 0;
  v4 = 0LL;
  v32 = 0;
  if ( RssGetControlHandleFromBinding(a1, &v37, &v36) )
  {
    if ( dword_1C021B774 == 1 && (unk_1C0222707 & 1) != 0 )
    {
      if ( v36 )
      {
        v6 = 23;
      }
      else
      {
        v6 = 2;
      }
      v7 = *(_DWORD *)(a1 + 52);
      *(_DWORD *)&v39.Data4[4] = 0;
      *(_QWORD *)&v39.Data1 = &RssStartedModules;
      *(_DWORD *)v39.Data4 = v7;
      McTemplateK0qhq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, (__int64)&RssStartedModules, &v39, v7, v6, 2);
    }
    v8 = RssQueryInterfacePortInformation(v37, *(_DWORD *)(a1 + 52), &P);
    v9 = P;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0 )
    {
      if ( P )
      {
        v10 = *((_DWORD *)P + 1);
      }
      else
      {
        v10 = 0;
      }
      LODWORD(v31) = v8;
      LODWORD(v30) = v10;
      WPP_SF_DDd(
        WPP_GLOBAL_Control->Logger,
        0xCu,
        (__int64)&WPP_6258a045e7b63f043a9b98027484ac2e_Traceguids,
        *(_DWORD *)(a1 + 52),
        v30,
        v31);
    }
    if ( v8 >= 0 )
    {
      v11 = v9[1];
      if ( v11 )
      {
        P = ExAllocatePool2(POOL_FLAG_NON_PAGED, 16LL * v11, 'BssR');
        v12 = (char *)P;
        if ( P )
        {
          v13 = v9[1];
          v4 = (__int64)v9 + (unsigned int)v9[2];
          v33 = v13;
        }
        else
        {
          if ( dword_1C021B774 == 1 && (unk_1C0222707 & 8) != 0 )
          {
            v14 = *(_DWORD *)(a1 + 52);
            *(_QWORD *)&v39.Data1 = &RssStartedModules;
            *(_DWORD *)&v39.Data4[4] = 0;
            *(_DWORD *)v39.Data4 = v14;
            McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v39, v14, 12, 23);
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
            {
              ExFreePoolWithTag(*v15, 'BssR');
            }
            v28 = P;
            *(_DWORD *)(a1 + 128) &= ~0x80u;
            *v15 = v28;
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
            RssRemoveAdapterFromBindingAndDereference(v22, a1, v38, v23);
            RssUnlockBindingList();
            v12 = (char *)P;
            ++v2;
            v16 = v32;
            v3 = v35;
            goto LABEL_39;
          }
          if ( v2 == *(_DWORD *)(a1 + 48) )
          {
            goto LABEL_32;
          }
          v19 = *(_DWORD *)(v4 + 4);
          v18 = (__int64 *)(a1 + 56);
          v20 = *(_QWORD *)(a1 + 56);
          if ( v19 > *(_DWORD *)(v20 + 16LL * v2) )
          {
            goto LABEL_30;
          }
          v16 = v32;
          if ( v19 < *(_DWORD *)(v20 + 16LL * v2) )
          {
LABEL_32:
            v17 = 1;
          }
          v24 = &v12[16 * v16];
          if ( !v17 )
          {
            break;
          }
          Adapter = RssFindOrCreateAdapter(v37, v4, a1, 0LL, (__int64)&v12[16 * v16], v38);
          v12 = (char *)P;
          if ( Adapter )
          {
            ++v16;
LABEL_37:
            v32 = v16;
          }
          v27 = (unsigned int)v9[3];
          v3 = ++v35;
          v4 += v27;
LABEL_39:
          v13 = v33;
        }
        v26 = 2LL * v2;
        ++v16;
        ++v2;
        *(_OWORD *)v24 = *(_OWORD *)((char *)*v15 + 8 * v26);
        goto LABEL_37;
      }
    }
    if ( dword_1C021B774 == 1 && (unk_1C0222707 & 8) != 0 )
    {
      v29 = *(_DWORD *)(a1 + 52);
      *(_QWORD *)&v39.Data1 = &RssStartedModules;
      *(_DWORD *)&v39.Data4[4] = 0;
      *(_DWORD *)v39.Data4 = v29;
      McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v39, v29, 12, v8);
    }
LABEL_46:
    if ( v9 )
    {
      ExFreePoolWithTag(v9, 'gssR');
    }
    RssReleaseControlHandle(a1, v36);
  }
}
