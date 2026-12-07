/*
 * XREFs of ?SetImeHotKey@@YAHKIIPEAUHKL__@@K@Z
 * Callers:
 *     NtUserSetImeHotKey
 * Callees:
 *     ?FindImeHotKeyByID@@YAPEAU_tagIMEHOTKEYOBJ@@PEBU1@K@Z
 *     ?FindImeHotKeyByKeyWithLang@@YAPEAU_tagIMEHOTKEYOBJ@@PEAU1@IIIG@Z
 *     ?GetHotKeyLangID@@YAGK@Z
 *     UserSetLastError
 */

__int64 __fastcall SetImeHotKey(__int64 a1, __int64 a2, __int64 a3, HKL a4, unsigned int a5)
{
  int v6; // esi
  int v7; // ebp
  int v8; // edi
  unsigned __int16 HotKeyLangID; // bx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rax
  struct _tagIMEHOTKEYOBJ *ImeHotKeyByKeyWithLang; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  _QWORD *v23; // rbx
  __int64 v24; // rax
  _QWORD **v25; // rdx
  _QWORD *i; // rcx
  __int64 v28; // rdx
  _QWORD *v29; // rcx
  __int64 v30; // r8
  _QWORD *v31; // rbx
  int v32; // ecx
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rcx
  struct _tagIMEHOTKEYOBJ *ImeHotKeyByID; // rbx
  __int64 v37; // r8
  __int64 v38; // rax
  struct _tagIMEHOTKEYOBJ *v39; // rcx
  struct _tagIMEHOTKEYOBJ *v40; // rax

  v6 = a3;
  v7 = a2;
  v8 = a1;
  switch ( a5 )
  {
    case 1u:
      v33 = SGDGetUserSessionState(a1, a2, a3);
      ImeHotKeyByID = FindImeHotKeyByID(*(const struct _tagIMEHOTKEYOBJ **)(v33 + 12736), v8);
      if ( !ImeHotKeyByID )
      {
        v32 = 87;
        goto LABEL_32;
      }
      v38 = SGDGetUserSessionState(v35, v34, v37);
      v39 = *(struct _tagIMEHOTKEYOBJ **)(v38 + 12736);
      if ( ImeHotKeyByID == v39 )
      {
        *(_QWORD *)(v38 + 12736) = *(_QWORD *)ImeHotKeyByID;
      }
      else
      {
        if ( !v39 )
        {
          return 0LL;
        }
        while ( 1 )
        {
          v40 = *(struct _tagIMEHOTKEYOBJ **)v39;
          if ( *(struct _tagIMEHOTKEYOBJ **)v39 == ImeHotKeyByID )
          {
            break;
          }
          v39 = *(struct _tagIMEHOTKEYOBJ **)v39;
          if ( !v40 )
          {
            return 0LL;
          }
        }
        *(_QWORD *)v39 = *(_QWORD *)ImeHotKeyByID;
      }
      Win32FreePool(ImeHotKeyByID);
      return 1LL;
    case 2u:
      if ( (_WORD)a3 != 231 )
      {
        HotKeyLangID = GetHotKeyLangID(a1);
        v13 = SGDGetUserSessionState(v11, v10, v12);
        ImeHotKeyByKeyWithLang = FindImeHotKeyByKeyWithLang(
                                   *(struct _tagIMEHOTKEYOBJ **)(v13 + 12736),
                                   v7 & 0xF,
                                   (unsigned __int16)v7 & 0xC000,
                                   v6,
                                   HotKeyLangID);
        if ( !ImeHotKeyByKeyWithLang )
        {
          v18 = SGDGetUserSessionState(v16, v15, v17);
          ImeHotKeyByKeyWithLang = FindImeHotKeyByID(*(const struct _tagIMEHOTKEYOBJ **)(v18 + 12736), v8);
          if ( !ImeHotKeyByKeyWithLang )
          {
            v19 = Win32AllocPoolZInit(32LL, 1751741269LL);
            v23 = (_QWORD *)v19;
            if ( v19 )
            {
              *(_QWORD *)v19 = 0LL;
              *(_DWORD *)(v19 + 8) = v8;
              *(_DWORD *)(v19 + 16) = v7;
              *(_DWORD *)(v19 + 12) = v6;
              *(_QWORD *)(v19 + 24) = a4;
              v24 = SGDGetUserSessionState(v21, v20, v22);
              v25 = *(_QWORD ***)(v24 + 12736);
              if ( v25 )
              {
                for ( i = *v25; i; i = (_QWORD *)*i )
                {
                  v25 = (_QWORD **)i;
                }
                *v25 = v23;
              }
              else
              {
                *(_QWORD *)(v24 + 12736) = v23;
              }
              return 1LL;
            }
            v32 = 14;
            goto LABEL_32;
          }
          goto LABEL_21;
        }
        if ( *((_DWORD *)ImeHotKeyByKeyWithLang + 2) == v8 )
        {
LABEL_21:
          *((_DWORD *)ImeHotKeyByKeyWithLang + 4) = v7;
          *((_DWORD *)ImeHotKeyByKeyWithLang + 3) = v6;
          *((_QWORD *)ImeHotKeyByKeyWithLang + 3) = a4;
          return 1LL;
        }
        v32 = 1409;
LABEL_32:
        UserSetLastError(v32);
      }
      break;
    case 3u:
      v29 = *(_QWORD **)(SGDGetUserSessionState(a1, a2, a3) + 12736);
      if ( v29 )
      {
        do
        {
          v31 = (_QWORD *)*v29;
          Win32FreePool(v29);
          v29 = v31;
        }
        while ( v31 );
      }
      *(_QWORD *)(SGDGetUserSessionState(v29, v28, v30) + 12736) = 0LL;
      return 1LL;
  }
  return 0LL;
}
