/*
 * XREFs of bDynamicProcessAllDriverRealizations
 * Callers:
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXHHPEAU_MDEV@@PEAPEAU4@KHHHU_CDS_INTERNAL_FLAGS@@@Z
 *     bDynamicModeChange
 * Callees:
 *     _guard_dispatch_icall_nop
 *     HmgSafeNextObjt
 *     IsPDEVOBJ_bDisableHalftoneSupported
 *     pProcessDfbSurfaces2
 *     vDynamicConvertNewSurfaceDCs
 */

__int64 __fastcall bDynamicProcessAllDriverRealizations(__int64 a1, __int64 a2, int a3)
{
  unsigned int v6; // r14d
  bool v7; // si
  unsigned int v8; // ebp
  void (__fastcall *v9)(__int64); // rsi
  unsigned int v10; // edi
  __int64 v11; // rcx
  signed __int32 v13; // edx
  __int64 v14; // rdi
  __int64 v15; // rdi
  __int64 v16; // [rsp+60h] [rbp+8h] BYREF
  SURFACE *v17; // [rsp+68h] [rbp+10h] BYREF
  __int64 v18; // [rsp+78h] [rbp+20h] BYREF

  v17 = 0LL;
  v16 = 0LL;
  v18 = a1;
  v6 = 1;
  v7 = _bittest((const signed __int32 *)(a1 + 2096), 0x10u)
    && a2
    && _bittest((const signed __int32 *)(a2 + 2096), 0x10u);
  v8 = 0;
  while ( 1 )
  {
    v8 = HmgSafeNextObjt(v8, 5, &v17);
    if ( !v8 )
    {
      break;
    }
    if ( *((_QWORD *)v17 + 6) == a1
      && (*((_DWORD *)v17 + 28) & 0x800000) != 0
      && !*((_QWORD *)v17 + 70)
      && *((_QWORD *)v17 + 5)
      && (a3 || (*((_DWORD *)v17 + 29) & 1) == 0)
      && (!v7 || (*((_DWORD *)v17 + 29) & 4) == 0)
      && !pProcessDfbSurfaces2(v17, 0, 0, 1, a2) )
    {
      v6 = 0;
    }
  }
  vDynamicConvertNewSurfaceDCs(a1, 0LL);
  if ( v6 )
  {
    v9 = *(void (__fastcall **)(__int64))(v18 + 3008);
    if ( v9 )
    {
      if ( _bittest((const signed __int32 *)(a1 + 40), 0x17u) )
      {
        v14 = *(_QWORD *)(*(_QWORD *)(a1 + 3496) + 1520LL);
      }
      else
      {
        v14 = *(_QWORD *)(a1 + 1520);
      }
      while ( v14 )
      {
        v9(v14);
        *(_QWORD *)(v14 + 48) = 0LL;
        v14 = *(_QWORD *)(v14 + 672);
      }
      if ( _bittest((const signed __int32 *)(a1 + 40), 0x17u) )
      {
        v15 = *(_QWORD *)(*(_QWORD *)(a1 + 3496) + 1512LL);
      }
      else
      {
        v15 = *(_QWORD *)(a1 + 1512);
      }
      while ( v15 )
      {
        v9(v15);
        *(_QWORD *)(v15 + 48) = 0LL;
        v15 = *(_QWORD *)(v15 + 672);
      }
    }
    v10 = 0;
    while ( 1 )
    {
      v10 = HmgSafeNextObjt(v10, 16, &v16);
      if ( !v10 )
      {
        break;
      }
      *(_DWORD *)(v16 + 112) = -1;
      v13 = _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(SGDGetSessionState(v11) + 24) + 744LL));
      *(_DWORD *)(v16 + 44) = v13;
    }
    if ( *(_QWORD *)(a1 + 1504) && (int)IsPDEVOBJ_bDisableHalftoneSupported() >= 0 && qword_1C028CAF0 )
    {
      qword_1C028CAF0(&v18);
    }
  }
  return v6;
}
