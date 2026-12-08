/*
 * XREFs of PsMapSystemDlls
 * Callers:
 *     MiMapProcessExecutable
 *     MmInitializeProcessAddressSpace
 * Callees:
 *     __security_check_cookie
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     PspMapSystemDll
 *     PsWow64GetProcessNtdllType
 */

__int64 __fastcall PsMapSystemDlls(__int64 a1, int a2)
{
  int v2; // ebx
  int v5; // r14d
  __int64 v6; // rbp
  int v7; // r15d
  __int64 v8; // rsi
  _UNKNOWN **v9; // rdx
  _OWORD v11[3]; // [rsp+20h] [rbp-68h] BYREF

  v2 = 0;
  memset(v11, 0, sizeof(v11));
  if ( (_KPROCESS *)a1 == KeGetCurrentThread()->ApcState.Process )
  {
    v5 = 0;
  }
  else
  {
    v5 = 1;
    KiStackAttachProcess((_KPROCESS *)a1, 0, (__int64)v11);
  }
  v6 = *(_QWORD *)(a1 + 1408) != 0LL;
  if ( (*(_BYTE *)(a1 + 992) & 1) != 0 )
  {
    LODWORD(v6) = 2;
  }
  v7 = 0;
  v8 = 0LL;
  while ( 1 )
  {
    v9 = PspSystemDlls[v8];
    if ( v9 )
    {
      if ( v8 )
      {
        if ( (_DWORD)v6 == 1 )
        {
          if ( v7 != (unsigned int)PsWow64GetProcessNtdllType(a1) )
          {
            goto LABEL_7;
          }
        }
        else if ( (_DWORD)v6 != 2 || ((_DWORD)v9[1] & 0x40) == 0 )
        {
          goto LABEL_7;
        }
      }
      v2 = PspMapSystemDll((struct _KPROCESS *)a1, (__int64)v9, a2, 0);
      if ( v2 < 0 )
      {
        break;
      }
    }
LABEL_7:
    ++v7;
    if ( ++v8 >= 7 )
    {
      goto LABEL_8;
    }
  }
  if ( (_DWORD)v6 == 1 )
  {
    v2 = -1073741405;
  }
LABEL_8:
  if ( v5 )
  {
    KiUnstackDetachProcess((__int64 *)v11, 0);
  }
  return (unsigned int)v2;
}
