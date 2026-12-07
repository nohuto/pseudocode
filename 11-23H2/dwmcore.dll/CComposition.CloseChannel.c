/*
 * XREFs of ?CloseChannel@CComposition@@IEAAJI@Z
 * Callers:
 *     ?OnShutdown@CComposition@@QEAAXXZ
 *     ?ProcessPartitionCommand@CComposition@@QEAAJPEBUUCE_RDP_HEADER@@PEAI@Z
 * Callees:
 *     ??$ReleaseInterface@VCChannelContext@@@@YAXAEAPEAVCChannelContext@@@Z
 *     ?GetAttachedChannel@CComposition@@QEAAJIPEAPEAVCChannelContext@@@Z
 *     ?InternalRelease@?$CMILRefCountBaseT@UIMILRefCount@@@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ReleaseHandleTableEntries@CResourceTable@@QEAA_NPEAVCComposition@@PEAVCChannelContext@@@Z
 *     ?Remove@?$DynArray@PEAVCChannelContext@@$00@@QEAAHAEBQEAVCChannelContext@@@Z
 *     ?ShrinkToSize@?$DynArrayImpl@$00@@IEAAXI@Z
 *     ?UpdateDebugCounter@CComposition@@QEAAX_N@Z
 */

__int64 __fastcall CComposition::CloseChannel(CComposition *this, unsigned int a2)
{
  __int64 v2; // rbp
  signed __int32 AttachedChannel; // eax
  __int64 v5; // rcx
  unsigned __int32 v6; // esi
  struct CChannelContext *v7; // rbx
  struct CComposition *v8; // rdx
  __int64 *v9; // rbx
  char v10; // r8
  int v11; // ecx
  unsigned int v12; // edx
  __int64 v13; // r9
  __int64 v14; // r10
  __int64 v16; // rcx
  struct CChannelContext *v17; // [rsp+50h] [rbp+18h] BYREF

  v17 = 0LL;
  v2 = a2;
  AttachedChannel = CComposition::GetAttachedChannel(this, a2, &v17);
  v6 = AttachedChannel;
  if ( AttachedChannel < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v5, 0LL, 0, AttachedChannel, 0x6F4u, 0LL);
  }
  else
  {
    v7 = v17;
    if ( *((_BYTE *)v17 + 72) )
    {
      *((_BYTE *)v17 + 72) = 0;
      CComposition::UpdateDebugCounter(this, 0);
    }
    if ( (unsigned int)DynArray<CChannelContext *,1>::Remove((__int64 *)this + 68, &v17) )
    {
      CMILRefCountBaseT<IMILRefCount>::InternalRelease((volatile signed __int32 *)v7);
    }
    CResourceTable::ReleaseHandleTableEntries(*((CResourceTable **)v7 + 4), v8, v7);
    CMILRefCountBaseT<IMILRefCount>::InternalRelease((volatile signed __int32 *)v7);
    ReleaseInterface<CChannelContext>((volatile signed __int32 **)&v17);
    v9 = (__int64 *)((char *)this + 440);
    v10 = 0;
    *(_QWORD *)(*((_QWORD *)this + 55) + 8 * v2) = 0LL;
    v11 = *((_DWORD *)this + 116);
    if ( v11 )
    {
      do
      {
        v12 = *((_DWORD *)this + 116);
        v13 = *v9;
        v14 = v12 - 1;
        if ( *(_QWORD *)(*v9 + 8 * v14) )
        {
          break;
        }
        v16 = (unsigned int)(v11 - 1);
        if ( (unsigned int)v16 >= v12 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v16, 0LL, 0, 0x80070057, 0x19Cu, 0LL);
        }
        else
        {
          if ( (unsigned int)v16 < (unsigned int)v14 )
          {
            do
            {
              *(_QWORD *)(v13 + 8 * v16) = *(_QWORD *)(v13 + 8LL * (unsigned int)(v16 + 1));
              v16 = (unsigned int)(v16 + 1);
              v12 = *((_DWORD *)this + 116);
            }
            while ( (unsigned int)v16 < v12 - 1 );
          }
          *((_DWORD *)this + 116) = v12 - 1;
        }
        v11 = *((_DWORD *)this + 116);
        v10 = 1;
      }
      while ( v11 );
      if ( v10 )
      {
        DynArrayImpl<1>::ShrinkToSize((__int64)this + 440, 8u);
      }
    }
  }
  return v6;
}
