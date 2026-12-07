/*
 * XREFs of AccessFieldData
 * Callers:
 *     ReadFieldObj
 *     WriteFieldObj
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     AccessBaseField
 *     AcpiDiagTraceAmlError
 *     DereferenceObjectEx
 *     GetFieldUnitRegionObj
 *     LogError
 *     memmove
 *     PrintDebugMessage
 *     PushAccFieldObj
 *     PushPreserveWriteObj
 */

__int64 __fastcall AccessFieldData(_QWORD *a1, __int64 a2, unsigned int *a3, __int64 *a4, char a5)
{
  __int64 v5; // rbx
  __int64 *v9; // rcx
  __int64 result; // rax
  __int64 v11; // rdi
  unsigned int v12; // ebx
  unsigned int v13; // ecx
  __int64 v14; // r12
  unsigned int v15; // edi
  unsigned int v16; // r8d
  unsigned int v17; // ecx
  __int64 v18; // r15
  __int64 v19; // rdx
  bool v20; // cf
  unsigned int v21; // ecx
  unsigned __int64 v22; // rsi
  __int64 v23; // r15
  int (__fastcall *v24)(_QWORD, unsigned __int64, __int64 *, _QWORD, int *); // rax
  __int64 v25; // rax
  __int64 v26; // r9
  unsigned int v27; // r14d
  unsigned int v28; // r8d
  unsigned int v29; // ecx
  __int64 v30; // rdx
  __int64 v31; // rdi
  unsigned int v32; // ecx
  __int64 v33; // rdi
  unsigned __int64 v34; // rsi
  __int64 v35; // r13
  __int64 v36; // rcx
  __int64 v37; // r12
  int (__fastcall *v38)(_QWORD, unsigned __int64, __int64 *, _QWORD, int *); // rax
  __int64 v39; // rax
  int *v40; // rcx
  __int64 v41; // r8
  unsigned int v42; // ecx
  unsigned int v43; // edi
  __int64 v44; // r9
  __int64 v45; // r9
  char v46; // cl
  signed __int32 v47[8]; // [rsp+0h] [rbp-A1h] BYREF
  __int64 Src; // [rsp+30h] [rbp-71h] BYREF
  __int64 v49; // [rsp+38h] [rbp-69h] BYREF
  int v50; // [rsp+40h] [rbp-61h] BYREF
  int v51[3]; // [rsp+44h] [rbp-5Dh] BYREF
  _QWORD v52[10]; // [rsp+50h] [rbp-51h] BYREF

  v5 = 0LL;
  if ( *(_WORD *)(a2 + 2) == 14 )
  {
    v13 = a3[3] & 0xF;
    v14 = *(_QWORD *)(a2 + 32);
    if ( a5 )
    {
      if ( v13 && v13 <= 4 )
      {
        v15 = 1 << (v13 - 1);
      }
      else
      {
        v15 = 1;
      }
      v16 = *a3;
      if ( v16 + v15 > *(_DWORD *)(v14 + 8) )
      {
        LogError(-1072431100);
        AcpiDiagTraceAmlError((__int64)a1, -1072431100);
        PrintDebugMessage(0xA0u, (const void *)*a3, (const void *)*(unsigned int *)(v14 + 8), (const void *)v15, 0LL);
        LODWORD(v5) = -1072431100;
        return (unsigned int)v5;
      }
      v17 = a3[2];
      v18 = 0LL;
      v19 = 1LL << v17;
      v20 = v17 < 0x40;
      v51[0] = 0;
      v21 = a3[1];
      if ( v20 )
      {
        v18 = v19;
      }
      v49 = 0LL;
      v22 = *(_QWORD *)v14 + v16;
      v23 = (v18 - 1) << v21;
      if ( v15 > 8 )
      {
        *a4 = -1LL;
        return 0LL;
      }
      if ( !AcpiSecureKernelRunning
        || (v24 = *(int (__fastcall **)(_QWORD, unsigned __int64, __int64 *, _QWORD, int *))(PmHalDispatchTable + 144)) == 0LL
        || v24(0LL, v22, &v49, v15, v51) < 0 )
      {
        if ( !(v22 % v15) )
        {
          switch ( v15 )
          {
            case 1u:
              v25 = *(unsigned __int8 *)v22;
              break;
            case 4u:
              v25 = *(unsigned int *)v22;
              break;
            case 2u:
              v25 = *(unsigned __int16 *)v22;
              break;
            case 8u:
              v25 = *(_QWORD *)v22;
              break;
            default:
              v25 = -1LL;
              break;
          }
          goto LABEL_21;
        }
        memmove(&v49, (const void *)v22, v15);
      }
      v25 = v49;
LABEL_21:
      *a4 = v23 & v25;
      return (unsigned int)v5;
    }
    v26 = *a4;
    if ( v13 && v13 <= 4 )
    {
      v27 = 1 << (v13 - 1);
    }
    else
    {
      v27 = 1;
    }
    v28 = *a3;
    if ( v28 + v27 > *(_DWORD *)(v14 + 8) )
    {
      LogError(-1072431100);
      AcpiDiagTraceAmlError((__int64)a1, -1072431100);
      PrintDebugMessage(0xD3u, (const void *)*a3, (const void *)*(unsigned int *)(v14 + 8), (const void *)v27, 0LL);
      LODWORD(v5) = -1072431100;
    }
    else
    {
      v29 = a3[2];
      v30 = 1LL << v29;
      v31 = 0LL;
      v20 = v29 < 0x40;
      v52[4] = 0xFFFFFFFFLL;
      v32 = a3[1];
      if ( v20 )
      {
        v31 = v30;
      }
      v50 = 0;
      Src = 0LL;
      v33 = (v31 - 1) << v32;
      v34 = *(_QWORD *)v14 + v28;
      v35 = v26 & v33;
      v52[0] = 0LL;
      v52[1] = 255LL;
      v36 = 0LL;
      v52[2] = 0xFFFFLL;
      v52[3] = 0LL;
      memset(&v52[5], 0, 24);
      v52[8] = -1LL;
      if ( v27 > 8 )
      {
        return (unsigned int)v5;
      }
      v37 = v52[v27];
      if ( !AcpiSecureKernelRunning )
      {
        goto LABEL_37;
      }
      v38 = *(int (__fastcall **)(_QWORD, unsigned __int64, __int64 *, _QWORD, int *))(PmHalDispatchTable + 144);
      if ( !v38 )
      {
        goto LABEL_37;
      }
      if ( v33 != v37 )
      {
        if ( v38(0LL, v34, &Src, v27, &v50) < 0 )
        {
LABEL_36:
          v36 = Src;
LABEL_37:
          if ( v34 % v27 )
          {
            if ( v33 != v37 )
            {
              memmove(&Src, (const void *)v34, v27);
              v36 = Src;
            }
            Src = v35 | v36 & ~v33;
            memmove((void *)v34, &Src, v27);
          }
          else
          {
            switch ( v27 )
            {
              case 1u:
                if ( v33 != v37 )
                {
                  v36 = *(unsigned __int8 *)v34;
                }
                Src = v35 | v36 & ~v33;
                *(_BYTE *)v34 = Src;
                _InterlockedOr(v47, 0);
                break;
              case 4u:
                if ( v33 != v37 )
                {
                  v36 = *(unsigned int *)v34;
                }
                Src = v35 | v36 & ~v33;
                *(_DWORD *)v34 = Src;
                _InterlockedOr(v47, 0);
                break;
              case 2u:
                if ( v33 != v37 )
                {
                  v36 = *(unsigned __int16 *)v34;
                }
                Src = v35 | v36 & ~v33;
                *(_WORD *)v34 = Src;
                _InterlockedOr(v47, 0);
                break;
              case 8u:
                if ( v33 != v37 )
                {
                  v36 = *(_QWORD *)v34;
                }
                Src = v35 | v36 & ~v33;
                *(_QWORD *)v34 = Src;
                KeFlushWriteBuffer();
                break;
            }
          }
          return (unsigned int)v5;
        }
        v36 = Src;
      }
      v39 = v35 | v36 & ~v33;
      v40 = &v50;
      Src = v39;
      LOBYTE(v40) = 1;
      if ( (*(int (__fastcall **)(int *, unsigned __int64, __int64 *, _QWORD, int *))(PmHalDispatchTable + 144))(
             v40,
             v34,
             &Src,
             v27,
             &v50) < 0 )
      {
        goto LABEL_36;
      }
    }
    return (unsigned int)v5;
  }
  v9 = *(__int64 **)(a2 + 32);
  v49 = 0LL;
  if ( *(_WORD *)(*v9 + 66) == 132 )
  {
    v41 = *(_QWORD *)(*v9 + 96);
    if ( a5 )
    {
      return PushAccFieldObj(
               (__int64)a1,
               (__int64)ReadFieldObj,
               *(_QWORD *)(v41 + 8) + 64LL,
               (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v41 + 8) + 96LL) + 8LL),
               (__int64)a4,
               4u);
    }
    else
    {
      v42 = a3[2];
      v43 = a3[3];
      v44 = 0LL;
      if ( v42 < 0x40 )
      {
        v44 = 1LL << v42;
      }
      v45 = ~((v44 - 1) << a3[1]);
      if ( (v43 & 0xF) - 1 > 3 || 8 * (1 << ((v43 & 0xF) - 1)) < 64 )
      {
        v46 = 1;
        if ( (v43 & 0xF) - 1 <= 3 )
        {
          v46 = 1 << ((v43 & 0xF) - 1);
        }
        v5 = 1LL << (8 * v46);
      }
      if ( ((v5 - 1) & v45) != 0 && (v43 & 0x60) == 0 )
      {
        return PushPreserveWriteObj(a1, *(_QWORD *)(v41 + 8) + 64LL, *a4, v45);
      }
      else
      {
        return PushAccFieldObj(
                 (__int64)a1,
                 (__int64)WriteFieldObj,
                 *(_QWORD *)(v41 + 8) + 64LL,
                 (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v41 + 8) + 96LL) + 8LL),
                 (__int64)a4,
                 4u);
      }
    }
  }
  else
  {
    result = GetFieldUnitRegionObj(v9, &v49);
    if ( !(_DWORD)result )
    {
      v11 = v49;
      if ( v49 )
      {
        v12 = AccessBaseField(a1, v49, a3, a4, a5);
        DereferenceObjectEx(v11);
        return v12;
      }
    }
  }
  return result;
}
