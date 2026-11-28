/*
 * XREFs of RegDeleteTreeW @ 0x18005E030
 * Callers:
 *     ?DeleteContainerKey@StateContainer@@QEAAJPEBG@Z @ 0x180003E10 (-DeleteContainerKey@StateContainer@@QEAAJPEBG@Z.c)
 *     RegDeleteTreeA @ 0x18005DFA0 (RegDeleteTreeA.c)
 *     _lambda_e855ed27ec0d185802d332c482001451_::operator() @ 0x1800B17DC (_lambda_e855ed27ec0d185802d332c482001451_--operator().c)
 *     ?Delete@TipRegistryStorage@details@tip2@@QEAAXIU_GUID@@@Z @ 0x1800D2458 (-Delete@TipRegistryStorage@details@tip2@@QEAAXIU_GUID@@@Z.c)
 *     ?RemoveStateNameFromList@StateChangeNotification@@CAJPEAVStateSpace@@@Z @ 0x18014BC20 (-RemoveStateNameFromList@StateChangeNotification@@CAJPEAVStateSpace@@@Z.c)
 *     ?ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z @ 0x18014CCF8 (-ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z.c)
 *     ?DeleteSubKeyTree@RegistryKey@Common@@QEAAJPEBG@Z @ 0x18015D170 (-DeleteSubKeyTree@RegistryKey@Common@@QEAAJPEBG@Z.c)
 *     wil::details::ScopeExitFn__lambda_63a193f6de88a525c696dbdeff3ea2b6___::_ScopeExitFn__lambda_63a193f6de88a525c696dbdeff3ea2b6___ @ 0x18015E148 (wil--details--ScopeExitFn__lambda_63a193f6de88a525c696dbdeff3ea2b6___--_ScopeExitFn__lambda_63a1.c)
 *     ?CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGPEAXPEAV34@PEAG@Z @ 0x18015E1B8 (-CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGP.c)
 * Callees:
 *     RegEnumKeyExW @ 0x18002EC50 (RegEnumKeyExW.c)
 *     RegOpenKeyExInternalW @ 0x18002FA90 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     RegDeleteKeyExInternalW @ 0x18005E5D0 (RegDeleteKeyExInternalW.c)
 *     DeleteAllKeyValues @ 0x18005EB7C (DeleteAllKeyValues.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 */

LSTATUS __stdcall RegDeleteTreeW(HKEY hKey, LPCWSTR lpSubKey)
{
  int v4; // r15d
  char *Heap; // rax
  char *v6; // rsi
  WCHAR *v7; // r13
  __int64 v8; // rbp
  int v9; // r12d
  HKEY *v10; // r14
  LSTATUS v11; // edi
  LSTATUS v12; // eax
  HKEY v13; // rdx
  LSTATUS v14; // eax
  char *v15; // rbx
  __int64 v16; // rdx
  HKEY *v18; // rbx
  _UNICODE_STRING *v19; // rbp
  DWORD cchName; // [rsp+90h] [rbp+18h] BYREF
  HKEY hKeya; // [rsp+98h] [rbp+20h] BYREF

  v4 = 0;
  Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x3000uLL);
  v6 = Heap;
  if ( !Heap )
    return 8;
  memset_0(Heap, 0, 0x3000uLL);
  v7 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x202uLL);
  if ( v7 )
  {
    if ( lpSubKey && *lpSubKey && !RtlCreateUnicodeString((PUNICODE_STRING)(v6 + 8), lpSubKey) )
    {
      v11 = 8;
    }
    else
    {
      *(_QWORD *)v6 = hKey;
      v8 = 0LL;
      v9 = 1;
      v10 = (HKEY *)v6;
      while ( 1 )
      {
        v11 = RegOpenKeyExInternalW(*v10, (PCWSTR)v10[2], 0, 0x2000000u, &hKeya, 0LL);
        if ( v11 )
          break;
        cchName = 257;
        v12 = RegEnumKeyExW(hKeya, 0, v7, &cchName, 0LL, 0LL, 0LL, 0LL);
        v11 = v12;
        if ( v12 == 259 )
        {
          v13 = v10[2];
          if ( v13 )
            v14 = RegDeleteKeyExInternalW(*v10, v13, 0LL, 0LL, 0LL);
          else
            v14 = DeleteAllKeyValues(hKey);
          v11 = v14;
          RegCloseKey(hKeya);
          if ( v11 )
            break;
          v15 = &v6[24 * v4];
          RtlFreeUnicodeString((PUNICODE_STRING)(v15 + 8));
          *(_OWORD *)(v15 + 8) = 0LL;
          if ( v4 )
          {
            RegCloseKey(*v10);
            *v10 = 0LL;
          }
          v10 -= 3;
          v16 = -1LL;
        }
        else
        {
          if ( v12 )
          {
            RegCloseKey(hKeya);
            break;
          }
          if ( v9 >= 512 || (v7[cchName] = 0, !RtlCreateUnicodeString((PUNICODE_STRING)&v6[16 * v9 + 8 + 8 * v9], v7)) )
          {
            RegCloseKey(hKeya);
            v11 = 8;
            break;
          }
          v10 += 3;
          v16 = 1LL;
          *v10 = hKeya;
        }
        v8 += v16;
        v9 += v16;
        v4 += v16;
        if ( v4 < 0 )
          goto LABEL_16;
      }
      if ( v4 )
      {
        v18 = (HKEY *)&v6[24 * v8];
        v19 = (_UNICODE_STRING *)&v6[16 * v4 + 8 + 8 * v4];
        do
        {
          RtlFreeUnicodeString(v19);
          RegCloseKey(*v18);
          --v4;
          v18 -= 3;
          v19 = (_UNICODE_STRING *)((char *)v19 - 24);
        }
        while ( v4 > 0 );
      }
      RtlFreeUnicodeString((PUNICODE_STRING)(v6 + 8));
    }
LABEL_16:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
  }
  else
  {
    v11 = 8;
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
  return v11;
}
