/*
 * XREFs of LdrpResolveProcedureAddress
 * Callers:
 *     LdrGetProcedureAddressForCaller
 *     LdrpResolveDelayloadAddress
 * Callees:
 *     __security_check_cookie
 *     LdrControlFlowGuardEnforced
 *     LdrpCheckRedirection
 *     LdrpDereferenceModule
 *     LdrpGetProcedureAddress
 *     LdrpLoadForwardedDll
 *     LdrpParseForwarderDescription
 *     LdrpShouldModuleImportBeRedirected
 *     memset$thunk$772440563353939046
 *     RtlGuardCheckImageBase
 *     RtlpxLookupFunctionTable
 *     RtlReleasePath
 */

__int64 __fastcall LdrpResolveProcedureAddress(__int64 a1, _QWORD *a2, char *a3, ULONG a4, char a5, char **a6)
{
  __int64 v6; // rbx
  char *v7; // rsi
  void *v9; // rdi
  ULONG v10; // r13d
  unsigned int v11; // r15d
  char ShouldModuleImportBeRedirected; // al
  int ProcedureAddress; // eax
  int v14; // ebx
  char *v15; // rdi
  unsigned int v17; // eax
  char *v18; // rax
  char v19; // [rsp+30h] [rbp-D0h]
  ULONG v20; // [rsp+34h] [rbp-CCh] BYREF
  PVOID BaseAddress; // [rsp+38h] [rbp-C8h] BYREF
  char *v22; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+48h] [rbp-B8h]
  _QWORD *v24; // [rsp+50h] [rbp-B0h]
  ANSI_STRING v25; // [rsp+58h] [rbp-A8h] BYREF
  PCWSTR Path[3]; // [rsp+70h] [rbp-90h] BYREF
  int v27; // [rsp+88h] [rbp-78h]
  __int64 v28; // [rsp+90h] [rbp-70h]
  char v29; // [rsp+ECh] [rbp-14h]

  v6 = a2[10];
  v7 = a3;
  v24 = a2;
  v9 = a2;
  v23 = a1;
  v10 = a4;
  v22 = a3;
  BaseAddress = a2;
  v20 = a4;
  v11 = 0;
  memset_thunk_772440563353939046(Path, 0, 0x80uLL);
  v28 = v6;
  ShouldModuleImportBeRedirected = LdrpShouldModuleImportBeRedirected(a1);
  v19 = ShouldModuleImportBeRedirected;
  while ( 1 )
  {
    if ( ShouldModuleImportBeRedirected )
    {
      if ( v7 )
      {
        v18 = (char *)LdrpCheckRedirection(v23, (__int64)v9, v7);
        if ( v18 != (char *)-4530927LL )
        {
          *a6 = v18;
          return 0LL;
        }
      }
    }
    ProcedureAddress = LdrpGetProcedureAddress(*((_QWORD *)v9 + 6), v7, v10, a6);
    v14 = ProcedureAddress;
    if ( ProcedureAddress != -1073741267 )
    {
      break;
    }
    v17 = v11++;
    if ( v17 >= 0x20 || (a5 & 2) != 0 )
    {
      v14 = -1073741701;
      goto LABEL_11;
    }
    v14 = LdrpParseForwarderDescription(*a6, &v25, &v22, &v20);
    if ( v14 < 0 )
    {
      goto LABEL_11;
    }
    v27 = *((_DWORD *)v9 + 68);
    v14 = LdrpLoadForwardedDll(&v25, (__int64)Path, v24, (__int64)v9, 2, (__int64 *)&BaseAddress);
    if ( v14 < 0 )
    {
      goto LABEL_11;
    }
    v9 = BaseAddress;
    LdrpDereferenceModule((char *)BaseAddress);
    ShouldModuleImportBeRedirected = v19;
    v7 = v22;
    v10 = v20;
  }
  if ( (a5 & 1) != 0 && ProcedureAddress >= 0 )
  {
    if ( (a5 & 2) != 0 )
    {
      RtlGuardCheckImageBase(*((PVOID *)v9 + 23), 1);
    }
    else
    {
      v15 = (char *)*((_QWORD *)v9 + 6);
      if ( LdrControlFlowGuardEnforced() )
      {
        if ( (unsigned __int64)v15 < *((_QWORD *)&xmmword_18019C530 + 1)
          || (unsigned __int64)v15 >= *((_QWORD *)&xmmword_18019C530 + 1)
                                    + (unsigned __int64)(unsigned int)qword_18019C540 )
        {
          RtlpxLookupFunctionTable(v15, (__int64 *)&v25);
        }
        else
        {
          v25 = (ANSI_STRING)xmmword_18019C530;
        }
        if ( v25.Buffer != v15 )
        {
          __fastfail(0x18u);
        }
      }
    }
  }
LABEL_11:
  if ( v29 )
  {
    RtlReleasePath(Path[0]);
  }
  if ( v14 < 0 )
  {
    *a6 = 0LL;
  }
  return (unsigned int)v14;
}
