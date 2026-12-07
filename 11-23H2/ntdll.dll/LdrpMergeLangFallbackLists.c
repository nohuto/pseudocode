/*
 * XREFs of LdrpMergeLangFallbackLists
 * Callers:
 *     RtlGetSystemPreferredUILanguages
 *     RtlGetThreadPreferredUILanguages
 *     RtlGetUserPreferredUILanguages
 * Callees:
 *     GetNameFromLangListNode
 *     LdrpCreateLangFallbackList
 *     LdrpLangFallbackListAppendNode
 *     LdrpMergeParentBaseLanguagesToList
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     RtlLCIDToCultureName
 *     RtlpFilterandReplaceConsoleLanguages
 *     RtlpGetSystemDefaultUILanguage
 *     RtlpMuiRegFreeLanguageList
 *     RtlpMuiRegGetInstalledLanguageIndexByLangId
 */

__int64 __fastcall LdrpMergeLangFallbackLists(
        int a1,
        __int64 a2,
        unsigned __int16 **a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        char a9)
{
  wchar_t *v11; // r15
  __int64 v12; // rsi
  int v13; // r14d
  __int64 v14; // rax
  unsigned int v15; // ecx
  __int64 v16; // r12
  unsigned __int16 **v17; // rbx
  int appended; // ebx
  wchar_t *v19; // r8
  int v20; // r15d
  __int64 v21; // rax
  unsigned int v22; // ebx
  unsigned __int16 **v23; // r15
  _WORD *v24; // rdx
  wchar_t *Buffer; // r14
  _WORD *v26; // rdx
  __int64 *v27; // r15
  __int64 v29; // rax
  _WORD *v30; // rdx
  _WORD *v31; // rdx
  bool v32; // zf
  __int64 v33; // rcx
  _WORD *v34; // rdx
  unsigned int v35; // r14d
  unsigned __int16 **v36; // r13
  _WORD *v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r9
  char v40; // [rsp+38h] [rbp-69h]
  wchar_t *Heap; // [rsp+40h] [rbp-61h]
  __int16 v42[2]; // [rsp+48h] [rbp-59h] BYREF
  __int16 v43; // [rsp+4Ch] [rbp-55h] BYREF
  LANGID DefaultUILanguageId; // [rsp+50h] [rbp-51h] BYREF
  __int16 v45[2]; // [rsp+54h] [rbp-4Dh] BYREF
  unsigned __int16 **p_BaseAddress; // [rsp+58h] [rbp-49h]
  int v47; // [rsp+60h] [rbp-41h]
  _UNICODE_STRING v48; // [rsp+68h] [rbp-39h] BYREF
  unsigned int v49; // [rsp+78h] [rbp-29h]
  unsigned int v50; // [rsp+7Ch] [rbp-25h]
  PVOID BaseAddress; // [rsp+80h] [rbp-21h] BYREF
  int v52; // [rsp+88h] [rbp-19h]
  _UNICODE_STRING String; // [rsp+90h] [rbp-11h] BYREF
  char v54; // [rsp+E8h] [rbp+47h]

  v54 = a1;
  v50 = 0;
  v47 = 0;
  v42[0] = -1;
  v45[0] = -1;
  v11 = 0LL;
  v43 = -1;
  v12 = 0LL;
  BaseAddress = 0LL;
  v40 = 0;
  String = 0LL;
  if ( !a3 || !*a3 || !a2 || (*a3)[2] )
  {
    return 3221225485LL;
  }
  v13 = a1 & 0x10000;
  if ( NtCurrentTeb()->UserPrefLanguages && (v14 = *(_QWORD *)NtCurrentTeb()->UserPrefLanguages) != 0 )
  {
    v15 = *(_DWORD *)(v14 + 40);
    v49 = v15;
  }
  else
  {
    v15 = 0;
    v49 = 0;
  }
  v16 = 0LL;
  v17 = a3;
  p_BaseAddress = a3;
  if ( v13 || (v15 & 6) == 0 )
  {
LABEL_12:
    Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x154uLL);
    v19 = Heap;
    if ( !Heap )
    {
      return 3221225495LL;
    }
    if ( !v13 && a4 && *(_WORD *)(a4 + 4) )
    {
      do
      {
        v31 = (_WORD *)(*(_QWORD *)(a4 + 24) + 6LL * (_QWORD)v11);
        if ( *v31 )
        {
          v48.Buffer = v19;
          v32 = *(_QWORD *)(a4 + 16) == 0LL;
          v33 = a2;
          *(_DWORD *)&v48.Length = 11141120;
          if ( !v32 )
          {
            v33 = *(_QWORD *)(a4 + 16);
          }
          if ( (int)GetNameFromLangListNode(v33, v31, &v48) >= 0 )
          {
            appended = LdrpLangFallbackListAppendNode(v17, a2, 0, v42, v48.Buffer);
            if ( appended < 0 )
            {
              goto LABEL_41;
            }
          }
          v19 = Heap;
        }
        v11 = (wchar_t *)(unsigned int)((_DWORD)v11 + 1);
        v17 = p_BaseAddress;
      }
      while ( (unsigned int)v11 < *(unsigned __int16 *)(a4 + 4) );
    }
    if ( a5 )
    {
      if ( !v13 )
      {
        v35 = 0;
        if ( *(_WORD *)(a5 + 4) )
        {
          v36 = p_BaseAddress;
          do
          {
            v37 = (_WORD *)(*(_QWORD *)(a5 + 24) + 6LL * v35);
            if ( *v37 )
            {
              v48.Buffer = v19;
              v32 = *(_QWORD *)(a5 + 16) == 0LL;
              v38 = a2;
              *(_DWORD *)&v48.Length = 11141120;
              if ( !v32 )
              {
                v38 = *(_QWORD *)(a5 + 16);
              }
              if ( (int)GetNameFromLangListNode(v38, v37, &v48) >= 0 )
              {
                appended = LdrpLangFallbackListAppendNode(v36, a2, 0, v42, v48.Buffer);
                if ( appended < 0 )
                {
                  goto LABEL_41;
                }
              }
            }
            ++v35;
            v19 = Heap;
          }
          while ( v35 < *(unsigned __int16 *)(a5 + 4) );
        }
      }
    }
    v20 = v54 & 0x20;
    v52 = v20;
    if ( (v54 & 0x20) != 0 && ((v21 = a6) != 0 && *(_WORD *)(a6 + 4) || (v21 = a7) != 0 && *(_WORD *)(a7 + 4)) )
    {
      v16 = v21;
      if ( *(_BYTE *)(v21 + 8) )
      {
        v12 = *(_QWORD *)(a2 + 40);
      }
      else
      {
        v12 = a8;
        if ( !a8 )
        {
          v12 = *(_QWORD *)(a2 + 48);
        }
      }
      v22 = 0;
      if ( *(_WORD *)(v21 + 4) )
      {
        v23 = p_BaseAddress;
        do
        {
          v24 = (_WORD *)(*(_QWORD *)(v16 + 24) + 6LL * v22);
          if ( *v24 )
          {
            v48.Buffer = Heap;
            *(_DWORD *)&v48.Length = 11141120;
            if ( (int)GetNameFromLangListNode(a2, v24, &v48) >= 0
              && (int)LdrpLangFallbackListAppendNode(v23, a2, 1, v42, v48.Buffer) >= 0
              && (v54 & 0x10) != 0 )
            {
              v29 = *(_QWORD *)(v16 + 24);
              if ( *(_WORD *)(v29 + 6LL * v22) == 2 )
              {
                v30 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 24) + 16LL) + 28LL * *(__int16 *)(v29 + 6LL * v22 + 4));
                if ( (*(_BYTE *)v30 & 7) != 0
                  && ((*(_BYTE *)v30 & 6) == 0 || (int)LdrpMergeParentBaseLanguagesToList(v23, v30, a2, v12) >= 0) )
                {
                  ++v47;
                }
              }
            }
          }
          ++v22;
        }
        while ( v22 < *(unsigned __int16 *)(v16 + 4) );
        v20 = v52;
      }
    }
    *(_DWORD *)&String.Length = 11141120;
    String.Buffer = Heap + 85;
    appended = RtlpGetSystemDefaultUILanguage((LANGID)&DefaultUILanguageId, (PLCID)a2);
    if ( appended >= 0 )
    {
      if ( RtlLCIDToCultureName(DefaultUILanguageId, &String) )
      {
        appended = RtlpMuiRegGetInstalledLanguageIndexByLangId(a2, DefaultUILanguageId, 1, &v43);
        if ( appended >= 0 )
        {
          Buffer = String.Buffer;
          if ( (v54 & 0x40) != 0
            || a9 && v47
            || (appended = LdrpLangFallbackListAppendNode(p_BaseAddress, a2, 0, v45, String.Buffer), appended < 0)
            || !v20
            || (v26 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 24) + 16LL) + 28LL * v43), (*(_BYTE *)v26 & 6) == 0) )
          {
            v27 = (__int64 *)p_BaseAddress;
          }
          else
          {
            if ( !v16 || (v39 = v12) == 0 )
            {
              v39 = *(_QWORD *)(a2 + 40);
            }
            v27 = (__int64 *)p_BaseAddress;
            appended = LdrpMergeParentBaseLanguagesToList(p_BaseAddress, v26, a2, v39);
            if ( appended < 0 )
            {
              goto LABEL_41;
            }
          }
          if ( v40 )
          {
            appended = RtlpFilterandReplaceConsoleLanguages(*v27, a2, (v49 & 4) != 0, v50, a3);
            if ( appended >= 0 && (v54 & 0x30) == 0x30 )
            {
              appended = LdrpLangFallbackListAppendNode(a3, a2, 0, v45, Buffer);
              if ( appended >= 0 )
              {
                v34 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 24) + 16LL) + 28LL * v43);
                if ( (*(_BYTE *)v34 & 6) != 0 )
                {
                  if ( !v16 || !v12 )
                  {
                    v12 = *(_QWORD *)(a2 + 40);
                  }
                  appended = LdrpMergeParentBaseLanguagesToList(a3, v34, a2, v12);
                }
              }
            }
          }
        }
      }
      else
      {
        appended = -1073741823;
      }
    }
LABEL_41:
    v11 = Heap;
    goto LABEL_42;
  }
  v40 = 1;
  v50 = HIWORD(v15);
  p_BaseAddress = (unsigned __int16 **)&BaseAddress;
  appended = LdrpCreateLangFallbackList(&BaseAddress, a2, 25, 0);
  if ( appended >= 0 )
  {
    v17 = (unsigned __int16 **)&BaseAddress;
    goto LABEL_12;
  }
LABEL_42:
  if ( BaseAddress )
  {
    RtlpMuiRegFreeLanguageList(BaseAddress);
  }
  if ( v11 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
  }
  return (unsigned int)appended;
}
