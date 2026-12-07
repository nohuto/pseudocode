/*
 * XREFs of ?GetProperty@CPropertySet@@UEAAJIPEAVCExpressionValue@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsValidPropertyId@?$PropertySetStorage@VDynArrayNoZero@@VPropertySetUserModeAllocator@@@@QEAA_NI@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CPropertySet::GetProperty(CPropertySet *this, unsigned int a2, struct CExpressionValue *a3)
{
  unsigned int v3; // edx
  __int64 v4; // rcx
  __int64 result; // rax
  unsigned int v6; // edx
  _QWORD *v7; // r9
  unsigned int v8; // edx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r10
  __int64 v13; // r11
  unsigned int v14; // edx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // r10
  __int64 v19; // r11
  unsigned int v20; // edx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // r10
  __int64 v25; // r11
  __int64 *v26; // rax
  __int64 v27; // xmm0_8
  unsigned int v28; // edx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // r10
  __int64 v33; // r11
  __int64 v34; // rax
  unsigned int v35; // edx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r9
  __int64 v39; // r10
  __int64 v40; // r11
  __int128 *v41; // rax
  __int128 v42; // xmm0
  unsigned int v43; // edx
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // r9
  __int64 v47; // r10
  __int64 v48; // r11
  __int128 *v49; // rax
  __int128 v50; // xmm0
  unsigned int v51; // edx
  __int64 v52; // rcx
  __int64 v53; // r8
  __int64 v54; // r9
  __int64 v55; // r10
  __int64 v56; // r11
  __int128 *v57; // rax
  __int128 v58; // xmm0
  unsigned int v59; // edx
  __int64 v60; // rcx
  __int64 v61; // r8
  __int64 v62; // r9
  __int64 v63; // r10
  __int64 v64; // r11
  __int64 v65; // rax
  __int64 v66; // xmm1_8
  unsigned int v67; // edx
  __int64 v68; // rcx
  __int64 v69; // r8
  __int64 v70; // r9
  __int64 v71; // r10
  __int64 v72; // r11
  _OWORD *v73; // rax
  __int128 v74; // xmm1
  void *retaddr; // [rsp+38h] [rbp+0h]

  if ( PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::IsValidPropertyId((__int64)this + 88, a2) )
  {
    if ( !PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::IsValidPropertyId(v4, v3) )
    {
      ModuleFailFastForHRESULT(0x80070057, retaddr);
    }
    switch ( *(_DWORD *)(*v7 + 8LL * v6) )
    {
      case 0x11:
        if ( !PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::IsValidPropertyId((__int64)v7, v6) )
        {
          ModuleFailFastForHRESULT(0x80070057, retaddr);
        }
        if ( !PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::IsValidPropertyId(v9, v8) )
        {
          ModuleFailFastForHRESULT(0x80070057, retaddr);
        }
        result = 0LL;
        *(_BYTE *)v10 = *(_BYTE *)((*(_DWORD *)(v13 + 8 * v12 + 4) & 0x1FFFFFFF) + *(_QWORD *)(v11 + 32));
        *(_DWORD *)(v10 + 72) = 17;
        *(_BYTE *)(v10 + 76) = 1;
        break;
      case 0x12:
        if ( !PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::IsValidPropertyId((__int64)v7, v6) )
        {
          ModuleFailFastForHRESULT(0x80070057, retaddr);
        }
        if ( !PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::IsValidPropertyId(v15, v14) )
        {
          ModuleFailFastForHRESULT(0x80070057, retaddr);
        }
        result = 0LL;
        *(_DWORD *)v16 = *(_DWORD *)((*(_DWORD *)(v19 + 8 * v18 + 4) & 0x1FFFFFFF) + *(_QWORD *)(v17 + 32));
        *(_DWORD *)(v16 + 72) = 18;
        *(_BYTE *)(v16 + 76) = 1;
        break;
      case 0x23:
        if ( !PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::IsValidPropertyId((__int64)v7, v6) )
        {
          ModuleFailFastForHRESULT(0x80070057, retaddr);
        }
        if ( !PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::IsValidPropertyId(v21, v20) )
        {
          ModuleFailFastForHRESULT(0x80070057, retaddr);
        }
        v26 = (__int64 *)(*(_QWORD *)(v23 + 32) + (*(_DWORD *)(v25 + 8 * v24 + 4) & 0x1FFFFFFF));
        *(_DWORD *)(v22 + 72) = 35;
        v27 = *v26;
        result = 0LL;
        *(_QWORD *)v22 = v27;
        *(_BYTE *)(v22 + 76) = 1;
        break;
      case 0x34:
        if ( !PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::IsValidPropertyId((__int64)v7, v6) )
        {
          ModuleFailFastForHRESULT(0x80070057, retaddr);
        }
        if ( !PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::IsValidPropertyId(v29, v28) )
        {
          ModuleFailFastForHRESULT(0x80070057, retaddr);
        }
        v34 = *(_QWORD *)(v31 + 32) + (*(_DWORD *)(v33 + 8 * v32 + 4) & 0x1FFFFFFF);
        *(_DWORD *)(v30 + 72) = 52;
        *(_QWORD *)v30 = *(_QWORD *)v34;
        *(_DWORD *)(v30 + 8) = *(_DWORD *)(v34 + 8);
        result = 0LL;
        *(_BYTE *)(v30 + 76) = 1;
        break;
      case 0x45:
        if ( !PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::IsValidPropertyId((__int64)v7, v6) )
        {
          ModuleFailFastForHRESULT(0x80070057, retaddr);
        }
        if ( !PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::IsValidPropertyId(v36, v35) )
        {
          ModuleFailFastForHRESULT(0x80070057, retaddr);
        }
        v41 = (__int128 *)(*(_QWORD *)(v38 + 32) + (*(_DWORD *)(v40 + 8 * v39 + 4) & 0x1FFFFFFF));
        *(_DWORD *)(v37 + 72) = 69;
        v42 = *v41;
        *(_BYTE *)(v37 + 76) = 1;
        result = 0LL;
        *(_OWORD *)v37 = v42;
        break;
      case 0x46:
        if ( !PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::IsValidPropertyId((__int64)v7, v6) )
        {
          ModuleFailFastForHRESULT(0x80070057, retaddr);
        }
        if ( !PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::IsValidPropertyId(v44, v43) )
        {
          ModuleFailFastForHRESULT(0x80070057, retaddr);
        }
        v49 = (__int128 *)(*(_QWORD *)(v46 + 32) + (*(_DWORD *)(v48 + 8 * v47 + 4) & 0x1FFFFFFF));
        *(_DWORD *)(v45 + 72) = 70;
        v50 = *v49;
        *(_BYTE *)(v45 + 76) = 1;
        result = 0LL;
        *(_OWORD *)v45 = v50;
        break;
      case 0x47:
        if ( !PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::IsValidPropertyId((__int64)v7, v6) )
        {
          ModuleFailFastForHRESULT(0x80070057, retaddr);
        }
        if ( !PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::IsValidPropertyId(v52, v51) )
        {
          ModuleFailFastForHRESULT(0x80070057, retaddr);
        }
        v57 = (__int128 *)(*(_QWORD *)(v54 + 32) + (*(_DWORD *)(v56 + 8 * v55 + 4) & 0x1FFFFFFF));
        *(_DWORD *)(v53 + 72) = 71;
        v58 = *v57;
        *(_BYTE *)(v53 + 76) = 1;
        result = 0LL;
        *(_OWORD *)v53 = v58;
        break;
      case 0x68:
        if ( !PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::IsValidPropertyId((__int64)v7, v6) )
        {
          ModuleFailFastForHRESULT(0x80070057, retaddr);
        }
        if ( !PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::IsValidPropertyId(v60, v59) )
        {
          ModuleFailFastForHRESULT(0x80070057, retaddr);
        }
        v65 = *(_QWORD *)(v62 + 32) + (*(_DWORD *)(v64 + 8 * v63 + 4) & 0x1FFFFFFF);
        *(_DWORD *)(v61 + 72) = 104;
        *(_OWORD *)v61 = *(_OWORD *)v65;
        v66 = *(_QWORD *)(v65 + 16);
        result = 0LL;
        *(_QWORD *)(v61 + 16) = v66;
        *(_BYTE *)(v61 + 76) = 1;
        break;
      case 0x109:
        if ( !PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::IsValidPropertyId((__int64)v7, v6) )
        {
          ModuleFailFastForHRESULT(0x80070057, retaddr);
        }
        if ( !PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::IsValidPropertyId(v68, v67) )
        {
          ModuleFailFastForHRESULT(0x80070057, retaddr);
        }
        v73 = (_OWORD *)(*(_QWORD *)(v70 + 32) + (*(_DWORD *)(v72 + 8 * v71 + 4) & 0x1FFFFFFF));
        *(_DWORD *)(v69 + 72) = 265;
        *(_OWORD *)v69 = *v73;
        *(_OWORD *)(v69 + 16) = v73[1];
        *(_OWORD *)(v69 + 32) = v73[2];
        v74 = v73[3];
        *(_BYTE *)(v69 + 76) = 1;
        *(_OWORD *)(v69 + 48) = v74;
        result = 0LL;
        break;
      default:
        ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(v4, 0LL, 0, 0x80070057, 0xB5u, 0LL);
    return 2147942487LL;
  }
  return result;
}
