/*
 * XREFs of ?UnpackEASLockoutData@@YAKPEAEKPEAPEAU_USER_COUNT_ENTRY@@PEAK2@Z @ 0x1400AFC08
 * Callers:
 *     ?Initialize@CFveAutoPtr@@QEAAKHPEAH@Z @ 0x1400AF0D8 (-Initialize@CFveAutoPtr@@QEAAKHPEAH@Z.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x140041324 (-DbgPrintfW@@YAXKPEBGZZ.c)
 */

__int64 __fastcall UnpackEASLockoutData(
        unsigned __int8 *a1,
        int a2,
        struct _USER_COUNT_ENTRY **a3,
        unsigned int *a4,
        unsigned int *a5)
{
  int v6; // esi
  unsigned __int8 *v7; // rdi
  unsigned int v8; // r15d
  unsigned __int8 *v9; // rbp
  int v10; // ebx
  char *v11; // rbp
  unsigned int v12; // ebx
  DWORD LengthSid; // eax
  __int64 v14; // r12
  unsigned int v15; // eax
  unsigned __int64 v16; // rbx
  HANDLE ProcessHeap; // rax
  void *v18; // rbp
  unsigned int v19; // ebx
  unsigned int v20; // ebx
  int v21; // eax
  char *v22; // rdi
  DWORD v23; // eax
  HANDLE v24; // rax
  __int128 v26; // [rsp+40h] [rbp-38h]

  *a3 = 0LL;
  *a4 = 0;
  v6 = a2;
  v7 = a1;
  v8 = 0;
  *a5 = 0;
  if ( a1 && a2 && (v9 = a1, v10 = a2, a2 > 0) )
  {
    while ( 1 )
    {
      ++v8;
      if ( (unsigned int)v10 < 4 )
        break;
      v11 = (char *)(v9 + 4);
      v12 = v10 - 4;
      if ( v12 < 0xC )
      {
        DbgPrintfW(
          1u,
          L"(0x%08x) %ws:%u : %ws:%ws\n",
          0LL,
          L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
          253,
          L"Lockout Metadata Invalid - Total Size < sizeof(SID)",
          &pPassword);
        goto LABEL_18;
      }
      LengthSid = GetLengthSid(v11);
      v14 = LengthSid;
      if ( v12 < LengthSid )
      {
        DbgPrintfW(
          1u,
          L"(0x%08x) %ws:%u : %ws:%ws\n",
          0LL,
          L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
          264,
          L"Lockout Metadata Invalid - Total Size < SIDLength",
          &pPassword);
        goto LABEL_15;
      }
      if ( !IsValidSid(v11) )
      {
        DbgPrintfW(
          1u,
          L"(0x%08x) %ws:%u : %ws:%ws\n",
          0LL,
          L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
          274,
          L"Lockout Metadata Invalid - Invalid SID Entry",
          &pPassword);
LABEL_15:
        *a4 = 0;
        goto LABEL_19;
      }
      v9 = (unsigned __int8 *)&v11[v14];
      v10 = v12 - v14;
      if ( v10 <= 0 )
        goto LABEL_9;
    }
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      0LL,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      240,
      L"Lockout Metadata Invalid - Total Size < sizeof(DWORD)",
      &pPassword);
LABEL_18:
    *a4 = 0;
LABEL_19:
    v15 = 1;
  }
  else
  {
LABEL_9:
    v15 = v8 + 1;
    *a4 = v8;
    if ( v8 + 1 < v8 )
    {
LABEL_30:
      v19 = 534;
      goto LABEL_31;
    }
  }
  *a5 = v15;
  v16 = 16LL * v15;
  if ( v16 > 0xFFFFFFFF )
    goto LABEL_30;
  ProcessHeap = GetProcessHeap();
  v18 = HeapAlloc(ProcessHeap, 8u, (unsigned int)v16);
  if ( !v18 )
  {
    v19 = 14;
LABEL_31:
    *a4 = 0;
    *a5 = 0;
    return v19;
  }
  if ( v7 && v6 && *a4 )
  {
    v20 = 0;
    while ( v6 > 0 )
    {
      if ( (unsigned int)v6 < 4
        || (v21 = *(_DWORD *)v7, v22 = (char *)(v7 + 4), LODWORD(v26) = v21, *((_QWORD *)&v26 + 1) = v22, v20 >= *a4) )
      {
        v19 = 1359;
        v24 = GetProcessHeap();
        HeapFree(v24, 0, v18);
        goto LABEL_31;
      }
      *((_OWORD *)v18 + v20) = v26;
      v23 = GetLengthSid(v22);
      v7 = (unsigned __int8 *)&v22[v23];
      v6 += -4 - v23;
      ++v20;
    }
  }
  v19 = 0;
  *a3 = (struct _USER_COUNT_ENTRY *)v18;
  return v19;
}
