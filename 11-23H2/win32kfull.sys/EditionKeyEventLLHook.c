/*
 * XREFs of EditionKeyEventLLHook
 * Callers:
 *     <none>
 * Callees:
 *     ?CallLowLevelHooks@Keyboard@InputTraceLogging@@SAXK@Z
 *     ?HandleLowLevelHooks@Keyboard@InputTraceLogging@@SAXK_K@Z
 *     ?IsGpqForegroundAccessibleExplicit@@YAHHPEAUtagTHREADINFO@@UtagUIPI_INFO@@H@Z
 *     ?IsSAS@@YA_NEPEAI@Z
 *     ?IsUninterceptable@@YAPEAUtagHOTKEY@@PEAIE@Z
 *     ?xxxCallHook2@@YA_JPEAUtagHOOK@@H_K_JPEAH_N@Z
 *     __security_check_cookie
 *     HasHidTable
 *     PhkFirstValid
 *     PtiKbdFromQ
 */

__int64 __fastcall EditionKeyEventLLHook(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        unsigned int a4,
        unsigned __int8 a5,
        unsigned __int16 a6,
        int a7,
        int a8,
        int a9,
        __int64 a10,
        int a11,
        __int64 *a12)
{
  int v14; // r12d
  unsigned int v15; // r15d
  __int64 v17; // rax
  __int64 v18; // r8
  __int64 v19; // rbx
  __int64 v20; // rbx
  unsigned __int16 v21; // ax
  unsigned __int64 v22; // rdi
  __int64 v23; // r12
  __int64 v24; // rdi
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rdx
  unsigned int *v28; // rcx
  __int64 v29; // r8
  __int64 *v30; // r8
  unsigned int v31; // [rsp+34h] [rbp-3Ch] BYREF
  int v32; // [rsp+38h] [rbp-38h] BYREF
  struct tagHOOK *Valid; // [rsp+40h] [rbp-30h]
  __int64 *v34; // [rsp+48h] [rbp-28h]
  _DWORD v35[4]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v36; // [rsp+60h] [rbp-10h]

  v34 = a12;
  v31 = a4;
  v14 = a3;
  v15 = 0;
  Valid = (struct tagHOOK *)PhkFirstValid(a1, 13LL);
  if ( !Valid )
  {
    return 0LL;
  }
  v32 = 0;
  if ( gpqForeground )
  {
    v17 = PtiKbdFromQ(gpqForeground);
    if ( v17 )
    {
      v19 = *(_QWORD *)(v17 + 432);
      if ( v19 == *(_QWORD *)(*(_QWORD *)(v18 + 16) + 432LL)
        && (PVOID)grpdeskRitInput != grpdeskLogon
        && (unsigned int)HasHidTable(v17)
        && (*(_DWORD *)(*(_QWORD *)(v19 + 856) + 100LL) & 0x10) != 0 )
      {
        return 0LL;
      }
    }
  }
  v20 = *(_QWORD *)(a1 + 1408);
  v35[1] = a6;
  v21 = a2 | 0x2000;
  v35[0] = a5;
  v22 = v31;
  if ( v14 == v31 )
  {
    v21 = a2;
  }
  v35[3] = a9;
  v36 = a10;
  v35[2] = (a8 != 0 ? 0x10 : 0) | (a7 != 0 ? 0x80 : 0) | HIBYTE(v21);
  if ( !a8 || a11 )
  {
    *(_DWORD *)(a1 + 1408) = -1;
    *(_DWORD *)(a1 + 1412) = -1;
  }
  else
  {
    *(_QWORD *)(a1 + 1408) = *a12;
  }
  v23 = *(_QWORD *)(a1 + 1424);
  *(_QWORD *)(a1 + 1424) = v35;
  InputTraceLogging::Keyboard::CallLowLevelHooks();
  v24 = xxxCallHook2(Valid, 0LL, v22, (__int64)v35, &v32, 0);
  InputTraceLogging::Keyboard::HandleLowLevelHooks();
  if ( !v24
    || (LOBYTE(v25) = a5, *(_QWORD *)(a1 + 1408) = v20, IsSAS(v25, &v31, v26))
    || (LOBYTE(v27) = a5, IsUninterceptable(v28, v27, v29)) )
  {
    v30 = v34;
    *(_QWORD *)(a1 + 1408) = v20;
    *(_QWORD *)(a1 + 1424) = v23;
    LOBYTE(v15) = (unsigned int)IsGpqForegroundAccessibleExplicit(a8, (const struct tagTHREADINFO *)a1, *v30, a11) == 0;
    return v15;
  }
  else
  {
    *(_QWORD *)(a1 + 1424) = v23;
    return 1LL;
  }
}
