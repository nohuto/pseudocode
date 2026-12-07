/*
 * XREFs of ?SetProperty@CPropertySet@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$LogValueUpdate@M@CPropertySet@@AEAAXIW4DCOMPOSITION_EXPRESSION_TYPE@@IPEBM@Z
 *     ??$LogValueUpdate@UD2D_MATRIX_3X2_F@@@CPropertySet@@AEAAXIW4DCOMPOSITION_EXPRESSION_TYPE@@IPEBUD2D_MATRIX_3X2_F@@@Z
 *     ??$UpdateProperty@_N@CPropertySet@@AEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEB_N@Z
 *     ??$UpdateProperty@U_D3DCOLORVALUE@@@CPropertySet@@AEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBU_D3DCOLORVALUE@@@Z
 *     ??$UpdateProperty@UD2DMatrix@@@CPropertySet@@AEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBUD2DMatrix@@@Z
 *     ??$UpdateProperty@UD2DQuaternion@@@CPropertySet@@AEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBUD2DQuaternion@@@Z
 *     ??$UpdateProperty@UD2DVector2@@@CPropertySet@@AEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBUD2DVector2@@@Z
 *     ??$UpdateProperty@UD2DVector3@@@CPropertySet@@AEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBUD2DVector3@@@Z
 *     ??$UpdateProperty@UD2DVector4@@@CPropertySet@@AEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBUD2DVector4@@@Z
 *     ??3@YAXPEAX@Z
 *     ?IsValidPropertyId@?$PropertySetStorage@VDynArrayNoZero@@VPropertySetUserModeAllocator@@@@QEAA_NI@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyPropertyValue@CPropertySet@@AEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CPropertySet::SetProperty(CResource *a1, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  __int64 v7; // rcx
  int v8; // r8d
  int *v9; // r9
  PVOID v10; // r13
  unsigned int v11; // ebx
  int v12; // r8d
  int v13; // r8d
  int v14; // r8d
  int v15; // r8d
  int v16; // r8d
  int v17; // r8d
  int v18; // r8d
  int v19; // r8d
  int updated; // eax
  __int64 v21; // rcx
  unsigned int v22; // edx
  __int64 v23; // rcx
  unsigned int v24; // edx
  _QWORD *v25; // r10
  unsigned int v26; // edx
  __int64 v27; // rcx
  unsigned int v28; // edx
  __int64 v29; // r9
  __int64 v30; // r10
  __int64 v31; // rax
  __int64 v32; // rcx
  unsigned int v33; // edx
  __int64 v34; // rcx
  int v35; // r14d
  __int64 v36; // rdx
  _QWORD *v37; // r10
  __int64 (__fastcall ***v38)(_QWORD, __int64, _QWORD, __int64); // rcx
  unsigned int v39; // r12d
  signed __int32 v40; // eax
  __int64 v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rbx
  __int64 v44; // rax
  _RTL_GENERIC_TABLE *v45; // rcx
  _QWORD *v46; // rdx
  unsigned int i; // r8d
  __int64 v48; // rcx
  DWORD v49; // r9d
  DWORD v50; // edi
  DWORD v51; // r9d
  unsigned int v52; // edx
  __int64 v53; // rcx
  unsigned int v54; // edx
  _QWORD *v55; // r10
  unsigned int v56; // edx
  __int64 v57; // rcx
  __int64 v58; // r9
  __int64 v59; // r10
  unsigned int v60; // edx
  __int64 v61; // rcx
  int v62; // r14d
  __int64 v63; // rdx
  _QWORD *v64; // r10
  __int64 (__fastcall ***v65)(_QWORD, __int64, _QWORD, __int64); // rcx
  unsigned int v66; // r12d
  signed __int32 v67; // eax
  __int64 v68; // rcx
  __int64 v69; // rax
  __int64 v70; // rbx
  __int64 v71; // rax
  _RTL_GENERIC_TABLE *v72; // rcx
  _QWORD *v73; // rdx
  unsigned int j; // r8d
  __int64 v75; // rcx
  DWORD v76; // r9d
  unsigned int v78; // [rsp+20h] [rbp-40h]
  unsigned int v79; // [rsp+20h] [rbp-40h]
  unsigned int v80; // [rsp+20h] [rbp-40h]
  unsigned int v81; // [rsp+20h] [rbp-40h]
  unsigned int v82; // [rsp+20h] [rbp-40h]
  int Buffer; // [rsp+30h] [rbp-30h] BYREF
  void *lpMem[2]; // [rsp+38h] [rbp-28h]
  __int64 v85; // [rsp+48h] [rbp-18h]
  int v86; // [rsp+50h] [rbp-10h]
  void *retaddr; // [rsp+88h] [rbp+28h]

  v4 = a2;
  v10 = 0LL;
  if ( PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::IsValidPropertyId((__int64)a1 + 88, a2) )
  {
    v12 = v8 - 17;
    if ( !v12 )
    {
      updated = CPropertySet::UpdateProperty<bool>(a1, v4, 17LL, v9);
      v11 = updated;
      if ( updated < 0 )
      {
        v78 = 256;
        goto LABEL_82;
      }
      return 0;
    }
    v13 = v12 - 1;
    if ( v13 )
    {
      v14 = v13 - 17;
      if ( !v14 )
      {
        updated = CPropertySet::UpdateProperty<D2DVector2>(a1, v4, 35LL, v9);
        v11 = updated;
        if ( updated < 0 )
        {
          v78 = 264;
          goto LABEL_82;
        }
        return 0;
      }
      v15 = v14 - 17;
      if ( !v15 )
      {
        updated = CPropertySet::UpdateProperty<D2DVector3>(a1, v4, 52LL, v9);
        v11 = updated;
        if ( updated < 0 )
        {
          v78 = 268;
          goto LABEL_82;
        }
        return 0;
      }
      v16 = v15 - 17;
      if ( !v16 )
      {
        updated = CPropertySet::UpdateProperty<D2DVector4>(a1, v4, 69LL, v9);
        v11 = updated;
        if ( updated < 0 )
        {
          v78 = 272;
          goto LABEL_82;
        }
        return 0;
      }
      v17 = v16 - 1;
      if ( !v17 )
      {
        updated = CPropertySet::UpdateProperty<_D3DCOLORVALUE>(a1, v4, 70LL, v9);
        v11 = updated;
        if ( updated < 0 )
        {
          v78 = 276;
          goto LABEL_82;
        }
        return 0;
      }
      v18 = v17 - 1;
      if ( !v18 )
      {
        updated = CPropertySet::UpdateProperty<D2DQuaternion>(a1, v4, 71LL, v9);
        v11 = updated;
        if ( updated < 0 )
        {
          v78 = 280;
          goto LABEL_82;
        }
        return 0;
      }
      v19 = v18 - 33;
      if ( v19 )
      {
        if ( v19 != 161 )
        {
          ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
        }
        updated = CPropertySet::UpdateProperty<D2DMatrix>(a1, v4, 265);
        v11 = updated;
        if ( updated < 0 )
        {
          v78 = 288;
LABEL_82:
          v51 = updated;
          goto LABEL_83;
        }
        return 0;
      }
      if ( !PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::IsValidPropertyId(v7, v4) )
      {
        goto LABEL_39;
      }
      if ( !PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::IsValidPropertyId(v23, v22) )
      {
        ModuleFailFastForHRESULT(0x80070057, retaddr);
      }
      if ( *(_DWORD *)(*v25 + 8 * v4) == 104 )
      {
        if ( !PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::IsValidPropertyId(v23, v24) )
        {
          ModuleFailFastForHRESULT(0x80070057, retaddr);
        }
        if ( !PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::IsValidPropertyId(v27, v26) )
        {
          ModuleFailFastForHRESULT(0x80070057, retaddr);
        }
        v31 = *(_QWORD *)(v30 + 32);
        v32 = *(_DWORD *)(v29 + 8 * v4 + 4) & 0x1FFFFFFF;
        *(_OWORD *)(v32 + v31) = *(_OWORD *)a4;
        *(_QWORD *)(v32 + v31 + 16) = *(_QWORD *)(a4 + 16);
        if ( PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::IsValidPropertyId(v30, v28) )
        {
          if ( !PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::IsValidPropertyId(v34, v33) )
          {
            ModuleFailFastForHRESULT(0x80070057, retaddr);
          }
          v38 = (__int64 (__fastcall ***)(_QWORD, __int64, _QWORD, __int64))*((_QWORD *)a1 + 10);
          v39 = *(_DWORD *)(*v37 + 8 * v4);
          if ( v38 && (v40 = (**v38)(v38, v36, v39, a4), v35 = v40, v11 = v40, v40 < 0) )
          {
            v79 = 455;
          }
          else
          {
            v42 = *((_QWORD *)a1 + 2);
            v43 = *(_QWORD *)(v42 + 496);
            if ( v43 == *(_QWORD *)(v42 + 504) )
            {
              v44 = v43 + 1;
              v43 = 1LL;
              if ( v44 )
              {
                v43 = v44;
              }
            }
            v45 = (_RTL_GENERIC_TABLE *)*((_QWORD *)a1 + 5);
            if ( v45 )
            {
              v85 = 0LL;
              v86 = 0;
              *(_OWORD *)lpMem = 0LL;
              Buffer = v4;
              v10 = RtlLookupElementGenericTable(v45, &Buffer);
              if ( lpMem[0] != lpMem[1] )
              {
                operator delete(lpMem[0]);
                lpMem[0] = 0LL;
              }
            }
            v46 = (_QWORD *)(((unsigned __int64)v10 + 8) & -(__int64)(v10 != 0LL));
            if ( v46 )
            {
              for ( i = 0;
                    i < *(_DWORD *)((((unsigned __int64)v10 + 8) & -(__int64)(v10 != 0LL)) + 0x18);
                    *(_QWORD *)(*(_QWORD *)(*v46 + 8 * v48) + 296LL) = v43 )
              {
                v48 = i++;
              }
              *(_BYTE *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 424LL) + 448LL) |= 2u;
              (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(*((_QWORD *)a1 + 2) + 656LL) + 32LL))(
                *(_QWORD *)(*((_QWORD *)a1 + 2) + 656LL),
                0LL,
                8LL);
            }
            CPropertySet::LogValueUpdate<D2D_MATRIX_3X2_F>((__int64)a1, (unsigned int)v4, v39, 1u, (int *)a4);
            v40 = CPropertySet::NotifyPropertyValue((__int64)a1, v4, v39);
            v35 = v40;
            v11 = v40;
            if ( v40 >= 0 )
            {
              return 0;
            }
            v79 = 474;
          }
          MilInstrumentationCheckHR_MaybeFailFast(v41, 0LL, 0, v40, v79, 0LL);
        }
        else
        {
          v11 = -2147024809;
          v35 = -2147024809;
          MilInstrumentationCheckHR_MaybeFailFast(v34, 0LL, 0, 0x80070057, 0x1BBu, 0LL);
        }
        v49 = v35;
        v80 = 414;
      }
      else
      {
LABEL_39:
        v11 = -2147024809;
        v49 = -2147024809;
        v80 = 407;
      }
      v50 = v11;
      MilInstrumentationCheckHR_MaybeFailFast(v23, 0LL, 0, v49, v80, 0LL);
      v78 = 284;
    }
    else
    {
      if ( !PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::IsValidPropertyId(v7, v4) )
      {
        goto LABEL_77;
      }
      if ( !PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::IsValidPropertyId(v53, v52) )
      {
        ModuleFailFastForHRESULT(0x80070057, retaddr);
      }
      if ( *(_DWORD *)(*v55 + 8 * v4) == 18 )
      {
        if ( !PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::IsValidPropertyId(v53, v54) )
        {
          ModuleFailFastForHRESULT(0x80070057, retaddr);
        }
        if ( !PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::IsValidPropertyId(v57, v56) )
        {
          ModuleFailFastForHRESULT(0x80070057, retaddr);
        }
        *(_DWORD *)((*(_DWORD *)(v58 + 8 * v4 + 4) & 0x1FFFFFFF) + *(_QWORD *)(v59 + 32)) = *(_DWORD *)a4;
        if ( PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::IsValidPropertyId(v59, v4) )
        {
          if ( !PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::IsValidPropertyId(v61, v60) )
          {
            ModuleFailFastForHRESULT(0x80070057, retaddr);
          }
          v65 = (__int64 (__fastcall ***)(_QWORD, __int64, _QWORD, __int64))*((_QWORD *)a1 + 10);
          v66 = *(_DWORD *)(*v64 + 8 * v4);
          if ( v65 && (v67 = (**v65)(v65, v63, v66, a4), v62 = v67, v11 = v67, v67 < 0) )
          {
            v81 = 455;
          }
          else
          {
            v69 = *((_QWORD *)a1 + 2);
            v70 = *(_QWORD *)(v69 + 496);
            if ( v70 == *(_QWORD *)(v69 + 504) )
            {
              v71 = v70 + 1;
              v70 = 1LL;
              if ( v71 )
              {
                v70 = v71;
              }
            }
            v72 = (_RTL_GENERIC_TABLE *)*((_QWORD *)a1 + 5);
            if ( v72 )
            {
              v85 = 0LL;
              v86 = 0;
              *(_OWORD *)lpMem = 0LL;
              Buffer = v4;
              v10 = RtlLookupElementGenericTable(v72, &Buffer);
              if ( lpMem[0] != lpMem[1] )
              {
                operator delete(lpMem[0]);
                lpMem[0] = 0LL;
              }
            }
            v73 = (_QWORD *)(((unsigned __int64)v10 + 8) & -(__int64)(v10 != 0LL));
            if ( v73 )
            {
              for ( j = 0;
                    j < *(_DWORD *)((((unsigned __int64)v10 + 8) & -(__int64)(v10 != 0LL)) + 0x18);
                    *(_QWORD *)(*(_QWORD *)(*v73 + 8 * v75) + 296LL) = v70 )
              {
                v75 = j++;
              }
              *(_BYTE *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 424LL) + 448LL) |= 2u;
              (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(*((_QWORD *)a1 + 2) + 656LL) + 32LL))(
                *(_QWORD *)(*((_QWORD *)a1 + 2) + 656LL),
                0LL,
                8LL);
            }
            CPropertySet::LogValueUpdate<float>((__int64)a1, (unsigned int)v4, v66, 1u, (int *)a4);
            v67 = CPropertySet::NotifyPropertyValue((__int64)a1, v4, v66);
            v62 = v67;
            v11 = v67;
            if ( v67 >= 0 )
            {
              return 0;
            }
            v81 = 474;
          }
          MilInstrumentationCheckHR_MaybeFailFast(v68, 0LL, 0, v67, v81, 0LL);
        }
        else
        {
          v11 = -2147024809;
          v62 = -2147024809;
          MilInstrumentationCheckHR_MaybeFailFast(v61, 0LL, 0, 0x80070057, 0x1BBu, 0LL);
        }
        v76 = v62;
        v82 = 414;
      }
      else
      {
LABEL_77:
        v11 = -2147024809;
        v76 = -2147024809;
        v82 = 407;
      }
      v50 = v11;
      MilInstrumentationCheckHR_MaybeFailFast(v53, 0LL, 0, v76, v82, 0LL);
      v78 = 260;
    }
    v51 = v50;
LABEL_83:
    MilInstrumentationCheckHR_MaybeFailFast(v21, 0LL, 0, v51, v78, 0LL);
    return v11;
  }
  v11 = -2147024809;
  MilInstrumentationCheckHR_MaybeFailFast(v7, 0LL, 0, 0x80070057, 0xFAu, 0LL);
  return v11;
}
