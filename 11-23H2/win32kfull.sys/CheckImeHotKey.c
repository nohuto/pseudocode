/*
 * XREFs of ?CheckImeHotKey@@YAPEAU_tagIMEHOTKEYOBJ@@PEAUtagQ@@I_J@Z
 * Callers:
 *     ?xxxImmProcessKey@@YAKPEAUtagQ@@PEAUtagWND@@I_K_J@Z
 * Callees:
 *     ?FindImeHotKeyByKey@@YAPEAU_tagIMEHOTKEYOBJ@@PEAU1@III@Z
 */

struct _tagIMEHOTKEYOBJ *__fastcall CheckImeHotKey(struct tagQ *a1, __int64 a2, __int64 a3)
{
  int v3; // r14d
  int v4; // esi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  struct _tagIMEHOTKEYOBJ *result; // rax
  int v10; // ebp
  char v11; // dl
  int v12; // ebx
  __int64 v13; // rcx
  int v14; // ebx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  struct _tagIMEHOTKEYOBJ *v20; // rbx
  unsigned int v21; // edi
  unsigned int v22; // eax
  int v23; // r9d
  __int64 v24; // r8
  __int64 v25; // rcx

  v3 = a3;
  v4 = a2;
  if ( (a3 & 0x80000000) != 0 )
  {
    if ( *(_DWORD *)(SGDGetUserSessionState(a1, a2, a3) + 13976) != (_DWORD)a2 )
    {
      *(_DWORD *)(SGDGetUserSessionState(v7, v6, v8) + 13976) = 0;
      return 0LL;
    }
    v10 = 1;
    *(_DWORD *)(SGDGetUserSessionState(v7, v6, v8) + 13976) = 0;
  }
  else
  {
    v10 = 0;
  }
  v11 = *((_BYTE *)a1 + 276);
  v12 = ((v11 & 0x10) != 0 ? 0x8002 : 0) | ((v11 & 0x40) != 0 ? 0x4002 : 0) | ((*((_BYTE *)a1 + 277) & 1) != 0
                                                                             ? 0x8001
                                                                             : 0) | ((*((_BYTE *)a1 + 277) & 4) != 0
                                                                                   ? 0x4001
                                                                                   : 0);
  v13 = (v11 & 4) != 0 ? 0x4004 : 0;
  LOBYTE(a2) = -(v11 & 1);
  v14 = ((_BYTE)a2 != 0 ? 0x8004 : 0) | v13 | v12;
  if ( (unsigned int)(v4 - 16) <= 2 )
  {
    v21 = v14 & 7;
    v22 = (v14 & 5) + ((v21 >> 1) & 5);
    v15 = v22 & 3;
    if ( (_DWORD)v15 + (v22 >> 2) == 1 && (v3 & 0x40000000) == 0 )
    {
      *(_DWORD *)(SGDGetUserSessionState(v15, a2, a3) + 13980) = v21;
    }
  }
  else
  {
    *(_DWORD *)(SGDGetUserSessionState(v13, a2, a3) + 13980) = 0;
  }
  v16 = SGDGetUserSessionState(v15, a2, a3);
  result = FindImeHotKeyByKey(*(struct _tagIMEHOTKEYOBJ **)(v16 + 12736), v14 & 0xF, (unsigned __int16)v14 & 0xC000, v4);
  v20 = result;
  if ( !result )
  {
    return 0LL;
  }
  v23 = *((_DWORD *)result + 4);
  if ( v10 )
  {
    v24 = v23 & 0x40801;
    v25 = 0LL;
    LOBYTE(v17) = (v23 & 0x20802) != 133122 && (v23 & 0x10804) != 67588;
    if ( (_DWORD)v24 != 264193 )
    {
      v25 = (unsigned __int8)v17;
    }
    if ( (_BYTE)v25 )
    {
      if ( (v23 & 0x800) == 0 )
      {
        return 0LL;
      }
    }
    else
    {
      v25 = *(unsigned int *)(SGDGetUserSessionState(v25, v17, v24) + 13980);
      if ( (_DWORD)v25 != (*((_DWORD *)v20 + 4) & 7) )
      {
        return 0LL;
      }
    }
    *(_DWORD *)(SGDGetUserSessionState(v25, v17, v24) + 13980) = 0;
    return v20;
  }
  if ( (v23 & 0x800) != 0 )
  {
    *(_DWORD *)(SGDGetUserSessionState(v18, v17, v19) + 13976) = v4;
    return 0LL;
  }
  return result;
}
