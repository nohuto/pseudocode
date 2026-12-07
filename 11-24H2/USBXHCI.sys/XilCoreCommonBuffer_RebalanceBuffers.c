/*
 * XREFs of XilCoreCommonBuffer_RebalanceBuffers
 * Callers:
 *     XilCoreCommonBuffer_RebalanceResources
 * Callees:
 *     WPP_RECORDER_SF_q
 */

int __fastcall XilCoreCommonBuffer_RebalanceBuffers(__int64 a1, __int64 a2)
{
  _UNKNOWN **v2; // rax
  unsigned int v3; // ebp
  __int64 *v4; // r14
  __int64 *v5; // rbx
  unsigned int v8; // edx
  _QWORD *v9; // rcx
  unsigned int v10; // eax
  unsigned int v11; // edx
  __int64 *v12; // rcx
  __int64 **v13; // rax
  __int64 **v14; // rdx
  __int64 *v15; // rax
  __int64 *v16; // r8
  __int64 **v17; // rcx
  _QWORD *v18; // rax
  __int64 v19; // r8
  _QWORD *v20; // rcx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h] BYREF

  v2 = &retaddr;
  v3 = *(_DWORD *)(a2 + 20);
  v4 = (__int64 *)(a2 + 48);
  v5 = *(__int64 **)(a2 + 48);
  while ( v5 != v4 && *(_DWORD *)(a2 + 28) > v3 )
  {
    if ( *((_BYTE *)v5 + 16) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        WPP_RECORDER_SF_q(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
          5u,
          8u,
          0x17u,
          (LPGUID)&WPP_2cbb8eaba4893cb9c10a668c9784ba4d_Traceguids,
          v5);
      }
      v10 = *(_DWORD *)(a2 + 4);
      v11 = 0;
      if ( v10 )
      {
        while ( 1 )
        {
          v15 = &v5[13 * v11 + 4];
          v16 = (__int64 *)*v15;
          if ( *(__int64 **)(*v15 + 8) != v15 )
          {
            break;
          }
          v17 = (__int64 **)v15[1];
          if ( *v17 != v15 )
          {
            break;
          }
          *v17 = v16;
          v16[1] = (__int64)v17;
          v15[1] = (__int64)v15;
          *v15 = (__int64)v15;
          v18 = v15 + 6;
          v19 = *v18;
          if ( *(_QWORD **)(*v18 + 8LL) != v18 )
          {
            break;
          }
          v20 = (_QWORD *)v18[1];
          if ( (_QWORD *)*v20 != v18 )
          {
            break;
          }
          *v20 = v19;
          ++v11;
          *(_QWORD *)(v19 + 8) = v20;
          v18[1] = v18;
          *v18 = v18;
          v10 = *(_DWORD *)(a2 + 4);
          if ( v11 >= v10 )
          {
            goto LABEL_15;
          }
        }
LABEL_18:
        __fastfail(3u);
      }
LABEL_15:
      *(_DWORD *)(a2 + 28) -= v10;
      *(_DWORD *)(a2 + 24) -= v10;
      v12 = (__int64 *)*v5;
      if ( *(__int64 **)(*v5 + 8) != v5 )
      {
        goto LABEL_18;
      }
      v13 = (__int64 **)v5[1];
      if ( *v13 != v5 )
      {
        goto LABEL_18;
      }
      *v13 = v12;
      v12[1] = (__int64)v13;
      v2 = (_UNKNOWN **)(a1 + 184);
      v14 = *(__int64 ***)(a1 + 192);
      if ( *v14 != (__int64 *)(a1 + 184) )
      {
        goto LABEL_18;
      }
      *v5 = (__int64)v2;
      v5[1] = (__int64)v14;
      *v14 = v5;
      *(_QWORD *)(a1 + 192) = v5;
      v5 = v12;
      ++*(_DWORD *)(a1 + 176);
    }
    else
    {
      v8 = *(_DWORD *)(a2 + 4);
      LODWORD(v2) = 0;
      if ( v8 )
      {
        v9 = v5 + 13;
        do
        {
          if ( *v9 )
          {
            break;
          }
          LODWORD(v2) = (_DWORD)v2 + 1;
          v9 += 13;
        }
        while ( (unsigned int)v2 < v8 );
      }
      if ( (_DWORD)v2 == v8 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v2) = (_DWORD)WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            LODWORD(v2) = WPP_RECORDER_SF_q(
                            *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
                            5u,
                            8u,
                            0x18u,
                            (LPGUID)&WPP_2cbb8eaba4893cb9c10a668c9784ba4d_Traceguids,
                            v5);
          }
        }
        *((_BYTE *)v5 + 16) = 1;
        --*(_DWORD *)(a1 + 204);
      }
      v5 = (__int64 *)*v5;
    }
  }
  return (int)v2;
}
