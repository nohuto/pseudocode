/*
 * XREFs of WPP_RECORDER_SF_ssssssqss
 * Callers:
 *     ACPIBusAndFilterIrpQueryPnpDeviceState
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS __fastcall WPP_RECORDER_SF_ssssssqss(
        void *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        const char *a6,
        const char *a7,
        const char *a8,
        const char *a9,
        const char *a10,
        const char *a11,
        char a12,
        const char *a13,
        const char *a14)
{
  __int64 v14; // rbx
  __int64 v15; // r8
  __int64 v16; // r13
  __int64 v17; // r15
  __int64 v18; // rbp
  __int64 v19; // rsi
  __int64 v20; // r11
  __int64 v21; // r9
  __int64 v22; // r8
  __int64 v23; // rdx
  const char *v24; // rdi
  __int64 v25; // r11
  __int64 v26; // r11
  const char *v27; // rsi
  __int64 v28; // r10
  __int64 v29; // r10
  const char *v30; // rbp
  __int64 v31; // r9
  __int64 v32; // r9
  const char *v33; // r14
  bool v34; // zf
  __int64 v35; // r8
  const char *v36; // r15
  __int64 v37; // rdx
  __int64 v38; // rdx
  __int64 v39; // rax
  const char *v40; // r12
  __int64 v41; // rcx
  __int64 v42; // rcx
  const char *v43; // r13
  bool v44; // zf
  __int64 v45; // rax
  const char *v46; // rdi
  __int64 v47; // rbx

  v14 = -1LL;
  v15 = 5LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( a14 )
    {
      v16 = -1LL;
      do
      {
        ++v16;
      }
      while ( a14[v16] );
    }
    if ( a13 )
    {
      v17 = -1LL;
      do
      {
        ++v17;
      }
      while ( a13[v17] );
    }
    if ( a11 )
    {
      v18 = -1LL;
      do
      {
        ++v18;
      }
      while ( a11[v18] );
    }
    if ( a10 )
    {
      v19 = -1LL;
      do
      {
        ++v19;
      }
      while ( a10[v19] );
    }
    if ( a9 )
    {
      v20 = -1LL;
      do
      {
        ++v20;
      }
      while ( a9[v20] );
    }
    if ( a8 )
    {
      v21 = -1LL;
      do
      {
        ++v21;
      }
      while ( a8[v21] );
    }
    if ( a7 )
    {
      v22 = -1LL;
      do
      {
        ++v22;
      }
      while ( a7[v22] );
    }
    if ( a6 )
    {
      v23 = -1LL;
      do
      {
        ++v23;
      }
      while ( a6[v23] );
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_efe410a963c03a77fa130710cec25e42_Traceguids);
    v15 = 5LL;
  }
  v24 = a14;
  if ( a14 )
  {
    v25 = -1LL;
    do
    {
      ++v25;
    }
    while ( a14[v25] );
    v26 = v25 + 1;
  }
  else
  {
    v26 = 5LL;
  }
  v27 = a13;
  if ( !a14 )
  {
    v24 = "NULL";
  }
  a14 = v24;
  if ( a13 )
  {
    v28 = -1LL;
    do
    {
      ++v28;
    }
    while ( a13[v28] );
    v29 = v28 + 1;
  }
  else
  {
    v29 = 5LL;
  }
  v30 = a11;
  if ( !a13 )
  {
    v27 = "NULL";
  }
  if ( a11 )
  {
    v31 = -1LL;
    do
    {
      ++v31;
    }
    while ( a11[v31] );
    v32 = v31 + 1;
  }
  else
  {
    v32 = 5LL;
  }
  v33 = a10;
  if ( !a11 )
  {
    v30 = "NULL";
  }
  v34 = a10 == 0LL;
  if ( a10 )
  {
    v35 = -1LL;
    do
    {
      ++v35;
    }
    while ( a10[v35] );
    v15 = v35 + 1;
    v34 = a10 == 0LL;
  }
  v36 = a9;
  if ( v34 )
  {
    v33 = "NULL";
  }
  if ( a9 )
  {
    v37 = -1LL;
    do
    {
      ++v37;
    }
    while ( a9[v37] );
    v38 = v37 + 1;
    v39 = 5LL;
  }
  else
  {
    v39 = 5LL;
    v38 = 5LL;
  }
  if ( !a9 )
  {
    v36 = "NULL";
  }
  v40 = a8;
  if ( a8 )
  {
    v41 = -1LL;
    do
    {
      ++v41;
    }
    while ( a8[v41] );
    v42 = v41 + 1;
  }
  else
  {
    v42 = 5LL;
  }
  v43 = a7;
  if ( !a8 )
  {
    v40 = "NULL";
  }
  v44 = a7 == 0LL;
  if ( a7 )
  {
    v45 = -1LL;
    do
    {
      ++v45;
    }
    while ( a7[v45] );
    v39 = v45 + 1;
    v44 = a7 == 0LL;
  }
  if ( v44 )
  {
    v43 = "NULL";
  }
  v46 = a6;
  if ( a6 )
  {
    do
    {
      ++v14;
    }
    while ( a6[v14] );
    v47 = v14 + 1;
  }
  else
  {
    v47 = 5LL;
  }
  if ( !a6 )
  {
    v46 = "NULL";
  }
  return WppAutoLogTrace(
           a1,
           4u,
           9u,
           (LPGUID)&WPP_efe410a963c03a77fa130710cec25e42_Traceguids,
           0x16u,
           v46,
           v47,
           v43,
           v39,
           v40,
           v42,
           v36,
           v38,
           v33,
           v15,
           v30,
           v32,
           &a12,
           8LL,
           v27,
           v29,
           a14,
           v26,
           0LL);
}
