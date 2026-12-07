/*
 * XREFs of PciConfigSpaceHandlerWorker
 * Callers:
 *     PciConfigInternal
 *     PciConfigSpaceHandler
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ACPIWriteEventLogEntry
 *     AMLIDereferenceHandleEx
 *     AMLIGetParent
 *     AMLIReferenceHandleEx
 *     GetOpRegionScope
 *     GetPciAddress
 *     memset
 *     RtlStringCchPrintfW
 *     WPP_RECORDER_SF_Dqss
 *     WPP_RECORDER_SF_ss
 */

__int64 __fastcall PciConfigSpaceHandlerWorker(__int64 a1, __int64 a2, _WORD *a3, __int64 a4)
{
  ULONG BusDataByOffset; // r15d
  unsigned int *v5; // rdi
  __int64 *v6; // rbx
  __int64 v7; // r13
  int v8; // esi
  KIRQL CurrentIrql; // al
  KIRQL v10; // r14
  volatile signed __int32 *v11; // rcx
  bool v13; // cl
  unsigned int v14; // eax
  __int64 v15; // rcx
  int PciAddress; // eax
  int v17; // eax
  __int64 v18; // rcx
  int OpRegionScope; // eax
  void (__fastcall *v20)(_QWORD); // rax
  ULONG v21; // r15d
  __int64 v22; // rax
  ULONG v23; // esi
  int v24; // r10d
  ULONG v25; // ecx
  ULONG v26; // r12d
  ULONG Length; // r12d
  ULONG v28; // r15d
  volatile signed __int32 *v29; // rax
  __int64 v30; // rsi
  __int64 v31; // rcx
  const char *v32; // rax
  const char *v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rax
  int Offset; // [rsp+20h] [rbp-79h]
  ULONG v37; // [rsp+50h] [rbp-49h]
  int v38; // [rsp+54h] [rbp-45h]
  int v39; // [rsp+58h] [rbp-41h]
  _WORD *v40; // [rsp+60h] [rbp-39h]
  __int16 *v41[2]; // [rsp+68h] [rbp-31h] BYREF
  int v42; // [rsp+78h] [rbp-21h] BYREF
  char v43; // [rsp+7Ch] [rbp-1Dh]
  int v44; // [rsp+80h] [rbp-19h] BYREF
  char v45; // [rsp+84h] [rbp-15h]
  __int64 v46; // [rsp+88h] [rbp-11h] BYREF
  wchar_t v47; // [rsp+90h] [rbp-9h]
  wchar_t pszDest[16]; // [rsp+98h] [rbp-1h] BYREF

  BusDataByOffset = 0;
  v46 = *(_QWORD *)L"ACPI";
  v5 = (unsigned int *)a4;
  v47 = aAcpi_1[4];
  _InterlockedIncrement((volatile signed __int32 *)(a4 + 80));
  v6 = (__int64 *)(a4 + 56);
  if ( (int)a2 < 0 )
  {
    v8 = 0;
    goto LABEL_11;
  }
  if ( !*v6 )
  {
    v17 = *(_DWORD *)(a4 + 76);
    if ( (v17 & 0x1000) != 0 )
    {
      goto LABEL_63;
    }
    v18 = *(_QWORD *)(a4 + 8);
    *(_DWORD *)(a4 + 76) = v17 | 0x1000;
    OpRegionScope = GetOpRegionScope(v18, a2, a4, a4 + 56);
    if ( OpRegionScope == 259 )
    {
      return 259LL;
    }
    if ( OpRegionScope < 0 )
    {
LABEL_34:
      v8 = 0;
      goto LABEL_11;
    }
    v34 = *((_QWORD *)v5 + 1);
    if ( v34 )
    {
      *(_QWORD *)(*(_QWORD *)v34 + 104LL) = *v6;
      AMLIReferenceHandleEx(*v6);
    }
  }
  a2 = *(_QWORD *)(*(_QWORD *)*v6 + 104LL);
  if ( !a2 )
  {
    goto LABEL_34;
  }
  v7 = *(_QWORD *)(a2 + 80);
  if ( v7 )
  {
    goto LABEL_5;
  }
  v13 = (_InterlockedCompareExchange((volatile signed __int32 *)(a2 + 184), 0, 0) & 1) == 0;
  if ( (v13 & ((_InterlockedCompareExchange((volatile signed __int32 *)(a2 + 88), 0, 0) & 2) == 0)) == 0 )
  {
    goto LABEL_22;
  }
  v29 = (volatile signed __int32 *)AMLIGetParent(*v6);
  if ( v29 )
  {
    v30 = *(_QWORD *)(*(_QWORD *)v29 + 104LL);
    AMLIDereferenceHandleEx(v29);
    if ( v30 )
    {
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v30 + 184), 0, 0) & 1) == 0 )
      {
        v31 = *(_QWORD *)(v30 + 8);
        v32 = byte_1400753D8;
        v33 = byte_1400753D8;
        if ( (v31 & 0x200000000000LL) != 0 )
        {
          v32 = *(const char **)(v30 + 608);
          if ( (v31 & 0x400000000000LL) != 0 )
          {
            v33 = *(const char **)(v30 + 616);
          }
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_Dqss(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0x15u,
            0xAu,
            (LPGUID)&WPP_94f6cc7e4eb03ed98099c561227e81da_Traceguids,
            1,
            v30,
            v32,
            v33);
        }
      }
LABEL_22:
      v14 = v5[19];
      if ( (v14 & 0x100) != 0 )
      {
        goto LABEL_5;
      }
      v15 = *v6;
      v5[19] = v14 | 0x100;
      PciAddress = GetPciAddress(
                     v15,
                     (__int64)PciConfigSpaceHandlerWorker,
                     (__int64)v5,
                     (__int64)(v5 + 22),
                     (__int64)(v5 + 21));
      if ( PciAddress != 259 )
      {
        if ( PciAddress < 0 )
        {
          goto LABEL_34;
        }
LABEL_5:
        v8 = 0;
        CurrentIrql = KeGetCurrentIrql();
        v10 = CurrentIrql;
        if ( *v5 )
        {
          if ( *v5 == 1 )
          {
            v21 = v5[4];
            a3 = &unk_140075412;
            LODWORD(a2) = v5[5];
            v40 = &unk_140075412;
            v22 = 0LL;
            v39 = 0;
            v23 = 0;
            v38 = 0;
            v24 = 0;
            v25 = 0;
            LODWORD(a4) = v21;
            do
            {
              v26 = *(unsigned __int16 *)((char *)&PciConfigDisallowedRanges + v22);
              if ( v21 < v26 )
              {
                Length = v26 - v21;
                if ( (unsigned int)a2 + (_DWORD)a4 - v21 <= Length )
                {
                  Length = a2 + a4 - v21;
                }
                if ( v7 )
                {
                  if ( v10 < 2u )
                  {
                    v10 = KfRaiseIrql(2u);
                  }
                  Offset = Length;
                  v28 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int64, _QWORD))(v7 + 48))(
                          *(_QWORD *)(v7 + 8),
                          0LL,
                          *((_QWORD *)v5 + 3) + 4 * (v21 - (unsigned __int64)v5[4]),
                          v21);
                  if ( v10 < 2u )
                  {
                    KeLowerIrql(v10);
                  }
                }
                else
                {
                  v28 = HalSetBusDataByOffset(
                          PCIConfiguration,
                          v5[22],
                          v5[21],
                          (PVOID)(*((_QWORD *)v5 + 3) + 4 * (v21 - (unsigned __int64)(unsigned int)a4)),
                          v21,
                          Length);
                }
                a3 = v40;
                v25 = Length + v38;
                v24 = v39;
                v23 += v28;
                v38 += Length;
              }
              a4 = v5[4];
              v21 = a4;
              a2 = v5[5];
              if ( (unsigned int)a4 <= (unsigned int)(unsigned __int16)*a3 + 1 )
              {
                v21 = (unsigned __int16)*a3 + 1;
              }
              if ( v21 >= (int)a2 + (int)a4 )
              {
                break;
              }
              v22 = 4LL * (unsigned int)++v24;
              v39 = v24;
              a3 = (_WORD *)((char *)&PciConfigDisallowedRanges + v22 + 2);
              v40 = a3;
            }
            while ( *a3 );
            v37 = v23;
            v6 = (__int64 *)(v5 + 14);
            v8 = 0;
            if ( !v25 )
            {
              RtlStringCchPrintfW(pszDest, 0xDuLL, L"0x%x");
              v41[0] = (__int16 *)&v46;
              v41[1] = (__int16 *)pszDest;
              ACPIWriteEventLogEntry(-1073414134, v41, 2u);
            }
            BusDataByOffset = v37;
          }
          else
          {
            v8 = -1073741822;
          }
        }
        else if ( v7 )
        {
          if ( CurrentIrql < 2u )
          {
            v10 = KfRaiseIrql(2u);
          }
          Offset = v5[5];
          BusDataByOffset = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(v7 + 56))(
                              *(_QWORD *)(v7 + 8),
                              0LL,
                              *((_QWORD *)v5 + 3),
                              v5[4]);
          if ( v10 < 2u )
          {
            KeLowerIrql(v10);
          }
        }
        else
        {
          BusDataByOffset = HalGetBusDataByOffset(PCIConfiguration, v5[22], v5[21], *((PVOID *)v5 + 3), v5[4], v5[5]);
        }
        goto LABEL_11;
      }
      return 259LL;
    }
  }
LABEL_63:
  v8 = -1073741772;
LABEL_11:
  if ( !*v5 && !BusDataByOffset )
  {
    memset(*((void **)v5 + 3), 255, v5[5]);
  }
  if ( v5[20] )
  {
    v20 = (void (__fastcall *)(_QWORD))*((_QWORD *)v5 + 5);
    if ( v5[18] )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))v20)(*v6, (unsigned int)v8, 0LL, *((_QWORD *)v5 + 6));
    }
    else
    {
      v20(*((_QWORD *)v5 + 6));
    }
  }
  if ( v8 < 0 )
  {
    v44 = 0;
    v45 = 0;
    v42 = 0;
    v43 = 0;
    v35 = *((_QWORD *)v5 + 1);
    if ( v35 )
    {
      LODWORD(dword_140088A40) = *(_DWORD *)(*(_QWORD *)v35 + 40LL);
      byte_140088A44 = 0;
      v44 = dword_140088A40;
    }
    if ( *v6 )
    {
      LODWORD(dword_140088A40) = *(_DWORD *)(*(_QWORD *)*v6 + 40LL);
      byte_140088A44 = 0;
      v42 = dword_140088A40;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_ss(
        WPP_GLOBAL_Control->AutoLogContext,
        a2,
        (__int64)a3,
        a4,
        Offset,
        (const char *)&v44,
        (const char *)&v42);
    }
  }
  v11 = (volatile signed __int32 *)*((_QWORD *)v5 + 1);
  if ( v11 )
  {
    AMLIDereferenceHandleEx(v11);
    *((_QWORD *)v5 + 1) = 0LL;
  }
  if ( *v6 )
  {
    AMLIDereferenceHandleEx((volatile signed __int32 *)*v6);
    *v6 = 0LL;
  }
  ExFreePoolWithTag(v5, 'FpcA');
  return (unsigned int)v8;
}
