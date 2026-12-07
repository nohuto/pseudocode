/*
 * XREFs of ?ProcessSetTemplate@CEffectBrush@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_EFFECTBRUSH_SETTEMPLATE@@@Z
 * Callers:
 *     ?ProcessMessage@CComposition@@AEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?GetResource@CResourceTable@@QEBAPEAVCResource@@IW4MIL_RESOURCE_TYPE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterNotifier@CResource@@QEAAJPEAV1@@Z
 *     ?ReleaseResources@CEffectBrush@@AEAAXXZ
 *     ?TryCreateEffectInstance@CEffectBrush@@AEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CEffectBrush::ProcessSetTemplate(
        CEffectBrush *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_EFFECTBRUSH_SETTEMPLATE *a3)
{
  struct CResource *Resource; // rax
  __int64 v6; // rcx
  struct CResource *v7; // rsi
  int EffectInstance; // eax
  unsigned int v9; // ebx
  unsigned int v10; // r15d
  int v11; // ebp
  unsigned int v12; // eax
  unsigned int v13; // edx
  DWORD v15; // r9d
  signed __int32 v16; // eax
  DWORD v17; // esi
  __int64 v18; // rcx
  unsigned int v19; // [rsp+20h] [rbp-28h]
  __int64 v20; // [rsp+50h] [rbp+8h] BYREF

  Resource = (struct CResource *)CResourceTable::GetResource((__int64)a2, *((_DWORD *)a3 + 2), 0x1Cu);
  v7 = Resource;
  if ( !Resource )
  {
    CEffectBrush::ReleaseResources(this);
    goto LABEL_10;
  }
  if ( *((_QWORD *)this + 12) )
  {
    v9 = -2003303422;
    v15 = -2003303422;
    v19 = 189;
LABEL_13:
    MilInstrumentationCheckHR_MaybeFailFast(v6, 0LL, 0, v15, v19, 0LL);
    return v9;
  }
  EffectInstance = CResource::RegisterNotifier(this, Resource);
  v9 = EffectInstance;
  if ( EffectInstance < 0 )
  {
    v19 = 194;
LABEL_22:
    v15 = EffectInstance;
    goto LABEL_13;
  }
  *((_QWORD *)this + 12) = v7;
  v10 = *((_DWORD *)a3 + 3);
  v11 = 0;
  if ( !v10 )
  {
LABEL_9:
    EffectInstance = CEffectBrush::TryCreateEffectInstance(this);
    v9 = EffectInstance;
    if ( EffectInstance >= 0 )
    {
LABEL_10:
      v9 = 0;
      (*(void (__fastcall **)(CEffectBrush *, _QWORD, CEffectBrush *))(*(_QWORD *)this + 72LL))(this, 0LL, this);
      return v9;
    }
    v19 = 204;
    goto LABEL_22;
  }
  while ( 1 )
  {
    v12 = *((_DWORD *)this + 36);
    v20 = 0LL;
    v13 = v12 + 1;
    if ( v12 + 1 < v12 )
    {
      break;
    }
    if ( v13 > *((_DWORD *)this + 35) )
    {
      v16 = DynArrayImpl<0>::AddMultipleAndSet((unsigned __int64)this + 120, 8u, 1, &v20);
      v17 = v16;
      v9 = v16;
      if ( v16 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v6, 0LL, 0, v16, 0xC0u, 0LL);
        goto LABEL_19;
      }
    }
    else
    {
      v6 = v12;
      *(_QWORD *)(*((_QWORD *)this + 15) + 8LL * v12) = 0LL;
      *((_DWORD *)this + 36) = v13;
    }
    if ( ++v11 >= v10 )
    {
      goto LABEL_9;
    }
  }
  v9 = -2147024362;
  v17 = -2147024362;
  MilInstrumentationCheckHR_MaybeFailFast(v6, 0LL, 0, 0x80070216, 0xB5u, 0LL);
LABEL_19:
  MilInstrumentationCheckHR_MaybeFailFast(v18, 0LL, 0, v17, 0xC9u, 0LL);
  return v9;
}
