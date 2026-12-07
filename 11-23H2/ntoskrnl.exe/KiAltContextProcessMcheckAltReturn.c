/*
 * XREFs of KiAltContextProcessMcheckAltReturn
 * Callers:
 *     <none>
 * Callees:
 *     WheaAttemptPhysicalPageOffline
 *     WheaExecuteRowFailureCheck
 */

char __fastcall KiAltContextProcessMcheckAltReturn(__int64 a1, __int64 a2)
{
  _UNKNOWN **v2; // rax
  __int64 v3; // r9
  __int64 v5; // rdi
  char v6; // si
  unsigned int v7; // edx
  int v8; // r14d
  unsigned int v9; // r8d
  unsigned int *v10; // rcx
  unsigned __int64 v11; // rbp
  __int64 v12; // r8
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  v2 = &retaddr;
  v3 = *(_QWORD *)(a2 + 32);
  v5 = 0LL;
  v6 = *(_BYTE *)(a2 + 24) & 0x10;
  v7 = 0;
  v8 = -1073741823;
  v9 = *(unsigned __int16 *)(v3 + 10);
  v10 = (unsigned int *)(v3 + 128);
  if ( *(_WORD *)(v3 + 10) )
  {
    while ( 1 )
    {
      v2 = (_UNKNOWN **)(*((_QWORD *)v10 + 2) - *(_QWORD *)&XPF_MCA_SECTION_GUID.Data1);
      if ( !v2 )
      {
        v2 = (_UNKNOWN **)(*((_QWORD *)v10 + 3) - *(_QWORD *)XPF_MCA_SECTION_GUID.Data4);
      }
      if ( !v2 )
      {
        break;
      }
      v10 += 18;
      if ( ++v7 >= v9 )
      {
        goto LABEL_12;
      }
    }
    v5 = v3 + *v10;
  }
  if ( v7 < v9 )
  {
    v11 = *(_QWORD *)(v5 + 48) >> 12;
    LODWORD(v2) = WheaAttemptPhysicalPageOffline(v11, 0, 1, v6);
    v8 = (int)v2;
    if ( !(_DWORD)v2 || !v6 )
    {
      LOBYTE(v2) = WheaExecuteRowFailureCheck(v11, *(_QWORD *)(v5 + 48), v12, v6);
    }
  }
LABEL_12:
  *(_DWORD *)(a2 + 40) = v8;
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
  return (char)v2;
}
