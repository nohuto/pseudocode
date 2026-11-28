/*
 * XREFs of EQoSpBuildFinalTables @ 0x1C024D03C
 * Callers:
 *     EQoSProcessQoSPolicies @ 0x1C024CB68 (EQoSProcessQoSPolicies.c)
 * Callees:
 *     EQoSLookupPolicyTableEx @ 0x1C00BDD8C (EQoSLookupPolicyTableEx.c)
 *     WPP_SF_D @ 0x1C013CE88 (WPP_SF_D.c)
 *     EQoSCreatePolicyTable @ 0x1C0173F7C (EQoSCreatePolicyTable.c)
 *     WPP_SF__sid_d @ 0x1C01774BC (WPP_SF__sid_d.c)
 *     EQoSpBuildFinalPacketTable @ 0x1C024CEE0 (EQoSpBuildFinalPacketTable.c)
 *     EQoSpBuildFinalUrlTable @ 0x1C024D3D0 (EQoSpBuildFinalUrlTable.c)
 *     EQoSpCleanupScratchTable @ 0x1C024D474 (EQoSpCleanupScratchTable.c)
 */

__int64 __fastcall EQoSpBuildFinalTables(void *Src, _QWORD **a2, _QWORD *a3, _DWORD *a4)
{
  _DWORD *v4; // rsi
  _QWORD *v5; // r15
  _QWORD *v8; // rbx
  _QWORD *v9; // rax
  void *v10; // rsi
  ULONG v11; // r12d
  __int64 v12; // r15
  int v13; // r15d
  __int64 v14; // rax
  __int64 *v15; // rcx
  _QWORD *v16; // r12
  void *v17; // rdx
  _QWORD *v18; // r13
  _QWORD *v19; // rax
  _QWORD *v20; // rcx
  _QWORD *v21; // rax
  int v22; // ebx
  PDEVICE_OBJECT v24; // rcx
  unsigned __int16 v25; // dx
  _QWORD *v26; // rax
  ULONG v27; // eax
  __int64 v28; // rcx
  _QWORD *v29; // rdx
  __int64 v30; // [rsp+30h] [rbp-40h] BYREF
  __int64 v31; // [rsp+38h] [rbp-38h]
  _QWORD *v32; // [rsp+40h] [rbp-30h] BYREF
  __int128 v33; // [rsp+48h] [rbp-28h]
  _QWORD v34[3]; // [rsp+58h] [rbp-18h] BYREF
  _QWORD *v35; // [rsp+B8h] [rbp+48h] BYREF
  _QWORD *v36; // [rsp+C0h] [rbp+50h]
  _DWORD *v37; // [rsp+C8h] [rbp+58h]

  v37 = a4;
  v36 = a3;
  v32 = 0LL;
  v30 = 0LL;
  v4 = a4;
  v5 = a3;
  *(_QWORD *)a4 = 0LL;
  v34[1] = v34;
  v34[0] = v34;
  v33 = 0LL;
LABEL_2:
  v8 = *a2;
  if ( *a2 == a2 )
  {
    v26 = EQoSLookupPolicyTableEx(v5, Src, &v30);
    v35 = v26;
    if ( !v26 )
    {
      if ( Src )
        v27 = RtlLengthSid(Src);
      else
        v27 = 0;
      v22 = EQoSCreatePolicyTable(Src, v27, &v35);
      if ( v22 < 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          WPP_SF__sid_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xCu,
            (__int64)&WPP_ba2bfe3175683ae9ee61295e499a65d8_Traceguids,
            (char *)Src,
            v22);
        }
        return (unsigned int)v22;
      }
      v28 = v30;
      v29 = *(_QWORD **)(v30 + 8);
      if ( *v29 != v30 )
        goto LABEL_51;
      v26 = v35;
      *v35 = v30;
      v26[1] = v29;
      *v29 = v26;
      *(_QWORD *)(v28 + 8) = v26;
    }
    v22 = EQoSpBuildFinalUrlTable(a2, v26, v4);
    if ( v22 < 0 )
    {
      return 0;
    }
    else
    {
      v24 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
      {
        v25 = 13;
LABEL_40:
        WPP_SF_D(*((_QWORD *)v24 + 3), v25, (__int64)&WPP_ba2bfe3175683ae9ee61295e499a65d8_Traceguids, v22);
      }
    }
    return (unsigned int)v22;
  }
  else
  {
    if ( (_QWORD **)v8[1] != a2 )
      goto LABEL_51;
    v9 = (_QWORD *)*v8;
    if ( *(_QWORD **)(*v8 + 8LL) != v8 )
      goto LABEL_51;
    *a2 = v9;
    v9[1] = a2;
    v10 = (void *)v8[2];
    if ( v10 || (v10 = Src) != 0LL )
      v11 = RtlLengthSid(v10);
    else
      v11 = 0;
    v31 = v8[3];
    v35 = EQoSLookupPolicyTableEx(v5, v10, &v30);
    v12 = (__int64)v35;
    if ( v35 )
    {
LABEL_13:
      *v8 = &v32;
      v8[1] = &v32;
      v16 = *a2;
      v32 = v8;
LABEL_27:
      *(_QWORD *)&v33 = v8;
      while ( 1 )
      {
        while ( 1 )
        {
          if ( v16 == a2 )
          {
            v4 = v37;
            v22 = EQoSpBuildFinalPacketTable(&v32, v12, v37);
            EQoSpCleanupScratchTable(&v32);
            if ( v22 >= 0 )
            {
              v5 = v36;
              goto LABEL_2;
            }
            v24 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
            {
              v25 = 11;
              goto LABEL_40;
            }
            return (unsigned int)v22;
          }
          v8 = v16;
          v17 = Src;
          v18 = v16;
          v16 = (_QWORD *)*v16;
          if ( v8[2] )
            v17 = (void *)v8[2];
          if ( v10 )
            break;
          v19 = v16;
          if ( !v17 )
          {
LABEL_22:
            if ( v31 == v8[3] )
            {
              if ( (_QWORD *)v19[1] != v8 )
                goto LABEL_51;
              v20 = (_QWORD *)v8[1];
              if ( (_QWORD *)*v20 != v8 )
                goto LABEL_51;
              *v20 = v19;
              v19[1] = v20;
              v21 = (_QWORD *)v33;
              if ( *(_QWORD ***)v33 != &v32 )
                goto LABEL_51;
              v8[1] = v33;
              *v8 = &v32;
              *v21 = v8;
              goto LABEL_27;
            }
          }
        }
        if ( v17 && RtlEqualSid(v10, v17) )
        {
          v19 = (_QWORD *)*v18;
          goto LABEL_22;
        }
      }
    }
    v13 = EQoSCreatePolicyTable(v10, v11, &v35);
    if ( v13 >= 0 )
    {
      v14 = v30;
      v15 = *(__int64 **)(v30 + 8);
      if ( *v15 == v30 )
      {
        v12 = (__int64)v35;
        *v35 = v30;
        *(_QWORD *)(v12 + 8) = v15;
        *v15 = v12;
        *(_QWORD *)(v14 + 8) = v12;
        goto LABEL_13;
      }
LABEL_51:
      __fastfail(3u);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      WPP_SF__sid_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_ba2bfe3175683ae9ee61295e499a65d8_Traceguids,
        (char *)v10,
        v13);
    }
    return (unsigned int)v13;
  }
}
