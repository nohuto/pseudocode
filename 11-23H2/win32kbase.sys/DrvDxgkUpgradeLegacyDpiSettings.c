/*
 * XREFs of DrvDxgkUpgradeLegacyDpiSettings
 * Callers:
 *     <none>
 * Callees:
 *     ?pAdapterLuid@PDEVOBJ@@QEAAPEAU_LUID@@XZ
 *     ?SetScaleFactorOverride@@YAJAEAU_LUID@@IHPEAU_DPI_INFORMATION@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     EngAcquireSemaphore
 *     EtwTraceGreLockAcquireSemaphoreExclusive
 *     EtwTraceGreLockReleaseSemaphore
 *     memset
 */

__int64 __fastcall DrvDxgkUpgradeLegacyDpiSettings(__int64 a1, _DWORD *a2)
{
  __int64 v4; // rbx
  __int64 v6; // r14
  __int64 *i; // rdi
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 DxgkWin32kInterface; // rax
  int v12; // eax
  int v13; // esi
  _DWORD *v14; // rax
  _DWORD *v15; // rax
  int v16; // ecx
  signed int v17; // esi
  __int32 v18; // eax
  unsigned int v19; // ebx
  struct _LUID *v20; // rax
  int v21; // eax
  _ERESOURCE *v22; // rcx
  __int64 v23; // rcx
  __int64 *v24; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v25[6]; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v26[24]; // [rsp+A0h] [rbp-60h] BYREF

  *a2 = 0;
  LODWORD(v4) = -1073741275;
  if ( *(_DWORD *)(a1 + 4) )
  {
    return 0LL;
  }
  v6 = *(_QWORD *)(SGDGetSessionState(a1) + 24);
  EngAcquireSemaphore(*(HSEMAPHORE *)(v6 + 8));
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDriverMgmt", *(_QWORD *)(v6 + 8), 16);
  for ( i = *(__int64 **)(v6 + 6080); i; i = (__int64 *)*i )
  {
    v8 = i[5] & 0x401;
    v24 = i;
    if ( v8 == 1 )
    {
      v9 = i[319];
      if ( ((v9 + 4) & 0xFFFFFFFFFFFFFFFBuLL) != 0 && (*(_DWORD *)(v9 + 160) & 0x800000) != 0 )
      {
        memset(v26, 0, sizeof(v26));
        DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v10);
        v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _DWORD *))(DxgkWin32kInterface + 632))(
                a1,
                *(_QWORD *)(i[319] + 232),
                *(unsigned int *)(i[319] + 248),
                v26);
        v4 = v12;
        if ( v12 < 0 )
        {
          goto LABEL_23;
        }
        memset(v25, 0, sizeof(v25));
        v25[0] = *(__m128i *)(i + 303);
        v25[1] = *(__m128i *)(i + 305);
        v25[2] = *(__m128i *)(i + 307);
        v25[3] = *(__m128i *)(i + 309);
        v25[4] = *(__m128i *)(i + 311);
        v25[5] = *(__m128i *)(i + 313);
        if ( v26[2] == _mm_srli_si128(*v25, 8).m128i_i32[1] )
        {
          continue;
        }
        v13 = 0;
        v14 = &DesktopScaleFactorCutoffs;
        do
        {
          if ( *v14 > v26[2] )
          {
            break;
          }
          ++v13;
          ++v14;
        }
        while ( (__int64)v14 < (__int64)&dword_1C0259E6C );
        v15 = &DesktopScaleFactorCutoffs;
        v16 = 0;
        do
        {
          if ( *v15 > v25[0].m128i_i32[3] )
          {
            break;
          }
          ++v16;
          ++v15;
        }
        while ( (__int64)v15 < (__int64)&dword_1C0259E6C );
        v17 = v13 - v16;
        v18 = v17;
        if ( v25[5].m128i_i32[0] > v17 )
        {
          v18 = v25[5].m128i_i32[0];
        }
        if ( v18 >= v25[5].m128i_i32[2] )
        {
          v17 = v25[5].m128i_i32[2];
        }
        else if ( v25[5].m128i_i32[0] > v17 )
        {
          v17 = v25[5].m128i_i32[0];
        }
        v19 = *(_DWORD *)(i[319] + 248);
        v20 = PDEVOBJ::pAdapterLuid((PDEVOBJ *)&v24);
        v21 = SetScaleFactorOverride(v20, v19, v17, (struct _DPI_INFORMATION *)v25);
        v4 = v21;
        if ( v21 < 0 )
        {
LABEL_23:
          WdLogSingleEntry3(2LL, v4, *(_QWORD *)(i[319] + 232), *(unsigned int *)(i[319] + 248));
        }
        else
        {
          *a2 = 1;
        }
      }
    }
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDriverMgmt", *(_QWORD *)(v6 + 8));
  v22 = *(_ERESOURCE **)(v6 + 8);
  if ( v22 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v22);
    PsLeavePriorityRegion(v23);
  }
  return (unsigned int)v4;
}
