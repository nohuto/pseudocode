/*
 * XREFs of ?s_HitTestRequest@CInputManager@@SAHPEAUtagDITCALLBACKSTRUCT@@@Z
 * Callers:
 *     ?HitTestRequest@CInputProxy@@UEAA_NPEAUtagDITCALLBACKSTRUCT@@@Z
 * Callees:
 *     ??0PerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1PerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?CleanTreeAndLockForRead@CDesktopTree@@QEAAJXZ
 *     ?CopyInputTransform@@YAXAEBVCMILMatrix@@PEAUtagINPUT_TRANSFORM@@@Z
 *     ?HitTestPoint@CHitTestContext@@QEAAJAEBUHitTestPointRequest@1@AEAUHitTestPointResult@1@@Z
 *     ?InternalRelease@CResource@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetToIdentity@CMILMatrix@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0qqppxffffffffffffffff_EventWriteTransfer
 *     McTemplateU0qqxq_EventWriteTransfer
 */

_BOOL8 __fastcall CInputManager::s_HitTestRequest(struct tagDITCALLBACKSTRUCT *a1)
{
  int v2; // eax
  int v3; // edi
  __int64 v4; // rdx
  int *v5; // rsi
  CHitTestContext *v6; // r14
  CResource *v7; // rdx
  __int64 *v8; // rcx
  __int64 v9; // rax
  signed __int32 v10; // eax
  __int64 v11; // rcx
  signed __int32 v12; // eax
  __int64 v13; // rcx
  signed __int32 v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rcx
  int v17; // eax
  CResource *v19; // [rsp+C0h] [rbp-80h] BYREF
  int v20; // [rsp+D0h] [rbp-70h] BYREF
  __int64 v21; // [rsp+D8h] [rbp-68h]
  int v22; // [rsp+E0h] [rbp-60h]
  __int64 v23; // [rsp+E8h] [rbp-58h]
  __int128 v24; // [rsp+F0h] [rbp-50h]
  struct tagINPUT_TRANSFORM v25; // [rsp+100h] [rbp-40h] BYREF
  int v26; // [rsp+140h] [rbp+0h]
  int v27; // [rsp+144h] [rbp+4h]
  unsigned __int8 v28; // [rsp+148h] [rbp+8h]
  _QWORD v29[2]; // [rsp+150h] [rbp+10h] BYREF
  int v30; // [rsp+160h] [rbp+20h]
  int v31; // [rsp+164h] [rbp+24h]
  int v32; // [rsp+168h] [rbp+28h]
  _BYTE v33[48]; // [rsp+170h] [rbp+30h] BYREF

  InputTraceLogging::PerfRegion::PerfRegion((InputTraceLogging::PerfRegion *)v33, "HitTest", 0LL);
  v2 = *((_DWORD *)a1 + 32);
  v22 = 0;
  v23 = 0LL;
  v3 = 1;
  v26 = 0;
  v27 = 0;
  v20 = v2;
  v21 = *((_QWORD *)a1 + 15);
  v24 = 0LL;
  v28 = 0;
  CMILMatrix::SetToIdentity((CMILMatrix *)&v25);
  v5 = (int *)((char *)a1 + 108);
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x4000) != 0 )
  {
    McTemplateU0qqxq_EventWriteTransfer(
      *((unsigned int *)a1 + 28) | (unsigned __int64)((__int64)*((int *)a1 + 29) << 32),
      v4,
      *((unsigned int *)a1 + 1),
      *((_DWORD *)a1 + 2),
      *((_DWORD *)a1 + 28),
      *v5);
  }
  if ( !CInputManager::s_pInputManager )
  {
    goto LABEL_14;
  }
  v6 = (struct CInputManager *)((char *)CInputManager::s_pInputManager + 80);
  if ( *v5 || *((_DWORD *)a1 + 28) == g_luidZero.LowPart && *((_DWORD *)a1 + 29) == g_luidZero.HighPart )
  {
    v19 = (CResource *)((unsigned int)*v5 | 0xFFFFFFFE00000000uLL);
    v7 = v19;
  }
  else
  {
    v7 = (CResource *)*((_QWORD *)a1 + 14);
  }
  v8 = (__int64 *)*((_QWORD *)CInputManager::s_pInputManager + 2);
  v9 = *v8;
  v19 = 0LL;
  v10 = (*(__int64 (__fastcall **)(__int64 *, CResource *, CResource **))(v9 + 56))(v8, v7, &v19);
  v3 = v10;
  if ( v10 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v11, &dword_18033BD38, 2u, v10, 0x12Eu, 0LL);
  }
  else
  {
    v12 = CDesktopTree::CleanTreeAndLockForRead(v19);
    v3 = v12;
    if ( v12 >= 0 )
    {
      v29[0] = v19;
      v29[1] = *(_QWORD *)((char *)a1 + 4);
      v30 = *(_DWORD *)a1;
      v31 = *((_DWORD *)a1 + 26);
      v32 = *v5;
      v14 = CHitTestContext::HitTestPoint(
              v6,
              (const struct CHitTestContext::HitTestPointRequest *)v29,
              (struct CHitTestContext::HitTestPointResult *)&v20);
      v3 = v14;
      if ( v14 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v15, &dword_18033BD38, 2u, v14, 0x13Bu, 0LL);
      }
      ReleaseSRWLockShared((PSRWLOCK)(*((_QWORD *)v19 + 2) + 672LL));
      if ( v19 )
      {
        CResource::InternalRelease(v19);
      }
LABEL_14:
      v16 = v24;
      *((_QWORD *)a1 + 2) = v23;
      *((_DWORD *)a1 + 24) = v27;
      v17 = (*((_DWORD *)a1 + 25) ^ v28) & 1;
      *((_QWORD *)a1 + 3) = v16;
      *((_DWORD *)a1 + 25) ^= v17;
      *((_DWORD *)a1 + 32) = v22;
      if ( v16 )
      {
        CopyInputTransform(&v25, (struct tagINPUT_TRANSFORM *)((char *)a1 + 32));
      }
      goto LABEL_16;
    }
    MilInstrumentationCheckHR_MaybeFailFast(v13, &dword_18033BD38, 2u, v12, 0x131u, 0LL);
  }
  if ( v19 )
  {
    CResource::InternalRelease(v19);
  }
LABEL_16:
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x4000) != 0 )
  {
    McTemplateU0qqppxffffffffffffffff_EventWriteTransfer(
      DWORD2(v24) | (unsigned __int64)((__int64)SHIDWORD(v24) << 32),
      v4,
      *((unsigned int *)a1 + 1),
      *((_DWORD *)a1 + 2),
      *((_QWORD *)a1 + 2),
      *((_QWORD *)a1 + 3),
      SBYTE8(v24),
      SLOBYTE(v25._11),
      SLOBYTE(v25.m[0][1]),
      SLOBYTE(v25.m[0][2]),
      SLOBYTE(v25.m[0][3]),
      SLOBYTE(v25.m[1][0]),
      SLOBYTE(v25.m[1][1]),
      SLOBYTE(v25.m[1][2]),
      SLOBYTE(v25.m[1][3]),
      SLOBYTE(v25.m[2][0]),
      SLOBYTE(v25.m[2][1]),
      SLOBYTE(v25.m[2][2]),
      SLOBYTE(v25.m[2][3]),
      SLOBYTE(v25.m[3][0]),
      SLOBYTE(v25.m[3][1]),
      SLOBYTE(v25.m[3][2]),
      SLOBYTE(v25.m[3][3]));
  }
  InputTraceLogging::PerfRegion::~PerfRegion((InputTraceLogging::PerfRegion *)v33);
  return v3 >= 0;
}
