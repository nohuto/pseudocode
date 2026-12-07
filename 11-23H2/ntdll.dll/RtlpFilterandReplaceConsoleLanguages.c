/*
 * XREFs of RtlpFilterandReplaceConsoleLanguages
 * Callers:
 *     LdrpMergeLangFallbackLists
 * Callees:
 *     __security_check_cookie
 *     GetNameFromLangListNode
 *     LdrpCreateLangFallbackList
 *     LdrpLangFallbackListAppendNode
 *     memset$thunk$772440563353939046
 *     RtlpConsoleFallbackNameFromLocaleName
 *     RtlpMuiRegFreeLanguageList
 */

__int64 __fastcall RtlpFilterandReplaceConsoleLanguages(
        __int64 a1,
        __int64 a2,
        char a3,
        unsigned __int16 a4,
        unsigned __int16 **a5)
{
  int NameFromLangListNode; // ebx
  unsigned int v10; // edi
  __int64 v11; // rdx
  wchar_t *Buffer; // rbx
  int appended; // eax
  _QWORD *v14; // rdi
  unsigned int v15; // r15d
  bool v17; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v18[2]; // [rsp+34h] [rbp-CCh] BYREF
  _UNICODE_STRING v19; // [rsp+38h] [rbp-C8h] BYREF
  PVOID BaseAddress; // [rsp+48h] [rbp-B8h] BYREF
  ULONG v21[2]; // [rsp+50h] [rbp-B0h] BYREF
  const WCHAR *v22; // [rsp+58h] [rbp-A8h]
  _BYTE v23[176]; // [rsp+60h] [rbp-A0h] BYREF

  BaseAddress = 0LL;
  memset_thunk_772440563353939046(v23, 0, 0xAAuLL);
  *(_DWORD *)(&v19.MaximumLength + 1) = 0;
  v21[1] = 0;
  v17 = 0;
  if ( !a1 || !a2 || !a5 || !*a5 )
  {
    return 3221225485LL;
  }
  NameFromLangListNode = LdrpCreateLangFallbackList(&BaseAddress, a2, 25, 0);
  if ( NameFromLangListNode >= 0 )
  {
    v10 = 0;
    if ( !*(_WORD *)(a1 + 4) )
    {
LABEL_13:
      v14 = BaseAddress;
      v15 = 0;
      if ( *((_WORD *)BaseAddress + 2) )
      {
        do
        {
          *(_DWORD *)&v19.Length = 11141120;
          v19.Buffer = (wchar_t *)v23;
          NameFromLangListNode = GetNameFromLangListNode(a2, (_WORD *)(v14[3] + 6LL * v15), &v19);
          if ( NameFromLangListNode < 0 )
          {
            break;
          }
          NameFromLangListNode = LdrpLangFallbackListAppendNode(a5, a2, 0, v18, v19.Buffer);
          ++v15;
        }
        while ( v15 < *((unsigned __int16 *)v14 + 2) );
      }
      goto LABEL_14;
    }
    while ( 1 )
    {
      *(_DWORD *)&v19.Length = 11141120;
      v19.Buffer = (wchar_t *)v23;
      NameFromLangListNode = GetNameFromLangListNode(a2, (_WORD *)(*(_QWORD *)(a1 + 24) + 6LL * v10), &v19);
      if ( NameFromLangListNode < 0 )
      {
        break;
      }
      Buffer = v19.Buffer;
      v22 = 0LL;
      v21[0] = 0;
      LOBYTE(v11) = a3;
      if ( (int)RtlpConsoleFallbackNameFromLocaleName(v19.Buffer, v11, &v17, v21, a2, a4) >= 0 && v17 )
      {
        appended = LdrpLangFallbackListAppendNode((unsigned __int16 **)&BaseAddress, a2, 0, v18, v22);
      }
      else
      {
        appended = LdrpLangFallbackListAppendNode(a5, a2, 0, v18, Buffer);
      }
      NameFromLangListNode = appended;
      if ( appended < 0 )
      {
        break;
      }
      if ( ++v10 >= *(unsigned __int16 *)(a1 + 4) )
      {
        goto LABEL_13;
      }
    }
  }
  v14 = BaseAddress;
LABEL_14:
  if ( v14 )
  {
    RtlpMuiRegFreeLanguageList(v14);
  }
  if ( NameFromLangListNode < 0 )
  {
    if ( *a5 )
    {
      (*a5)[2] = 0;
    }
  }
  return (unsigned int)NameFromLangListNode;
}
