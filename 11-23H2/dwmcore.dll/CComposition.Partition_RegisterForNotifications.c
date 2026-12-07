/*
 * XREFs of ?Partition_RegisterForNotifications@CComposition@@AEAAJPEAVCChannelContext@@PEAVCResourceTable@@PEBUtagMILCMD_PARTITION_REGISTERFORNOTIFICATIONS@@@Z
 * Callers:
 *     ?ProcessMessage@CComposition@@AEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?AddMultipleAndSet@?$DynArrayImpl@$00@@IEAAJIIPEBX@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?InternalRelease@?$CMILRefCountBaseT@UIMILRefCount@@@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyHelper@CComposition@@QEAAJPEAUMIL_MESSAGE@@@Z
 *     ?Remove@?$DynArray@PEAVCChannelContext@@$00@@QEAAHAEBQEAVCChannelContext@@@Z
 */

__int64 __fastcall CComposition::Partition_RegisterForNotifications(
        CComposition *this,
        struct CChannelContext *a2,
        struct CResourceTable *a3,
        const struct tagMILCMD_PARTITION_REGISTERFORNOTIFICATIONS *a4)
{
  char *v4; // r8
  struct CChannelContext **v6; // r10
  unsigned int v7; // ecx
  __int64 v9; // rax
  struct CChannelContext **v10; // rdx
  __int64 v11; // rcx
  signed __int32 v12; // eax
  __int64 v13; // rcx
  DWORD v14; // ebx
  int v15; // eax
  __int64 v16; // r8
  __int64 v18; // rcx
  int v19; // [rsp+30h] [rbp-28h] BYREF
  __int128 v20; // [rsp+34h] [rbp-24h]
  __int64 v21; // [rsp+44h] [rbp-14h]
  volatile signed __int32 *v22; // [rsp+68h] [rbp+10h] BYREF

  v22 = (volatile signed __int32 *)a2;
  v4 = (char *)this + 544;
  v6 = (struct CChannelContext **)*((_QWORD *)this + 68);
  v7 = 0;
  v9 = *((unsigned int *)v4 + 6);
  if ( *((_BYTE *)a4 + 4) )
  {
    if ( (_DWORD)v9 )
    {
      v10 = v6;
      do
      {
        if ( a2 == *v10 )
        {
          break;
        }
        ++v7;
        ++v10;
      }
      while ( v7 < (unsigned int)v9 );
    }
    if ( v7 == *((_DWORD *)this + 142) )
    {
      v11 = (unsigned int)(v9 + 1);
      if ( (unsigned int)v11 < (unsigned int)v9 )
      {
        v14 = -2147024362;
        MilInstrumentationCheckHR_MaybeFailFast(v11, 0LL, 0, 0x80070216, 0xB5u, 0LL);
      }
      else
      {
        if ( (unsigned int)v11 <= *((_DWORD *)v4 + 5) )
        {
          v6[v9] = a2;
          *((_DWORD *)v4 + 6) = v11;
          goto LABEL_10;
        }
        v12 = DynArrayImpl<1>::AddMultipleAndSet((unsigned __int64)v4, 8u, (__int64)v4, &v22);
        v14 = v12;
        if ( v12 >= 0 )
        {
LABEL_10:
          CMILRefCountImpl::AddReference((CMILRefCountImpl *)(v22 + 2));
          v19 = 5;
          v21 = 0LL;
          v15 = *((_DWORD *)this + 118);
          v20 = 0LL;
          DWORD1(v20) = v15;
          DWORD2(v20) = v15;
          CComposition::NotifyHelper(this, (struct MIL_MESSAGE *)&v19, v16);
          return 0LL;
        }
        MilInstrumentationCheckHR_MaybeFailFast(v13, 0LL, 0, v12, 0xC0u, 0LL);
      }
      MilInstrumentationCheckHR_MaybeFailFast(v18, 0LL, 0, v14, 0x459u, 0LL);
    }
  }
  else
  {
    if ( (_DWORD)v9 )
    {
      do
      {
        if ( a2 == *v6 )
        {
          break;
        }
        ++v7;
        ++v6;
      }
      while ( v7 < (unsigned int)v9 );
    }
    if ( v7 < *((_DWORD *)this + 142) && (unsigned int)DynArray<CChannelContext *,1>::Remove((__int64 *)v4, &v22) )
    {
      CMILRefCountBaseT<IMILRefCount>::InternalRelease(v22);
    }
  }
  return 0LL;
}
