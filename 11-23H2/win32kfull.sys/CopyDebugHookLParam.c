/*
 * XREFs of ?CopyDebugHookLParam@@YAH_KPEAT_DEBUGLPARAM@@PEAUtagDEBUGHOOKINFO@@@Z
 * Callers:
 *     fnHkINLPDEBUGHOOKSTRUCT
 * Callees:
 *     Feature_1100467514__private_IsEnabledDeviceUsage
 *     Feature_3830611258__private_IsEnabledDeviceUsage
 */

__int64 __fastcall CopyDebugHookLParam(unsigned __int64 a1, union _DEBUGLPARAM *a2, struct tagDEBUGHOOKINFO *a3)
{
  unsigned int v4; // edi
  LPARAM lParam; // rdx
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rcx
  int code; // ecx
  int v10; // ecx
  int v11; // ecx
  LPARAM v12; // rax
  __int128 v13; // xmm0
  _OWORD *v14; // rax
  int v15; // ebp
  unsigned int v16; // esi
  bool v17; // cf
  _OWORD *v18; // rax
  int v19; // ebp
  unsigned int v20; // esi
  bool v21; // cf
  LPARAM v22; // rax
  int v23; // ebp
  unsigned int v24; // esi
  bool v25; // cf

  v4 = 1;
  lParam = a3->lParam;
  if ( !lParam )
  {
    return 0;
  }
  if ( a1 > 6 )
  {
    switch ( a1 )
    {
      case 7uLL:
        goto LABEL_13;
      case 0xAuLL:
        if ( a3->code != 5 )
        {
          return 0;
        }
        goto LABEL_18;
      case 0xCuLL:
        *(_DWORD *)(lParam + 28) = 0;
        v22 = a3->lParam;
        *(_OWORD *)a2 = *(_OWORD *)v22;
        *((_OWORD *)a2 + 1) = *(_OWORD *)(v22 + 16);
        *((_QWORD *)a2 + 4) = *(_QWORD *)(v22 + 32);
        v23 = *((_DWORD *)a2 + 6);
        v24 = v23 & 0x1FFFF;
        if ( (unsigned int)Feature_3830611258__private_IsEnabledDeviceUsage() )
        {
          v25 = v24 < 0x400;
        }
        else
        {
          if ( v24 >= 0x400 )
          {
            return v4;
          }
          v25 = _bittest16(&MessageTable[(unsigned __int16)v23], 8u);
        }
        if ( v25 )
        {
          *((_QWORD *)a2 + 1) = 0LL;
        }
        return v4;
    }
    if ( a1 != -1LL )
    {
      return 0;
    }
  }
  else if ( a1 != 6 )
  {
    if ( !a1 || (v6 = a1 - 1) == 0 )
    {
      *(_OWORD *)a2 = *(_OWORD *)lParam;
      *((_QWORD *)a2 + 2) = *(_QWORD *)(lParam + 16);
      if ( (*(_DWORD *)a2 & 0x1FFFFu) < 0x400 && _bittest16(&MessageTable[(unsigned __int16)*(_DWORD *)a2], 8u) )
      {
        *((_DWORD *)a2 + 1) = 0;
      }
      return v4;
    }
    v7 = v6 - 2;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( !v8 )
      {
        *(_DWORD *)(lParam + 20) = 0;
        v14 = (_OWORD *)a3->lParam;
        *(_OWORD *)a2 = *v14;
        *((_OWORD *)a2 + 1) = v14[1];
        v15 = *((_DWORD *)a2 + 4);
        v16 = v15 & 0x1FFFF;
        if ( (unsigned int)Feature_3830611258__private_IsEnabledDeviceUsage() )
        {
          v17 = v16 < 0x400;
        }
        else
        {
          if ( v16 >= 0x400 )
          {
            return v4;
          }
          v17 = _bittest16(&MessageTable[(unsigned __int16)v15], 8u);
        }
        if ( !v17 )
        {
          return v4;
        }
        goto LABEL_24;
      }
      if ( v8 != 1 )
      {
        return 0;
      }
      code = a3->code;
      if ( code )
      {
        v10 = code - 3;
        if ( v10 )
        {
          v11 = v10 - 2;
          if ( v11 )
          {
            if ( v11 == 1 )
            {
LABEL_13:
              *(_DWORD *)(lParam + 20) = 0;
              *(_DWORD *)(a3->lParam + 36) = 0;
              v12 = a3->lParam;
              *(_OWORD *)a2 = *(_OWORD *)v12;
              *((_OWORD *)a2 + 1) = *(_OWORD *)(v12 + 16);
              *((_QWORD *)a2 + 4) = *(_QWORD *)(v12 + 32);
              return v4;
            }
            return 0;
          }
          *(_DWORD *)(lParam + 4) = 0;
          v13 = *(_OWORD *)a3->lParam;
LABEL_15:
          *(_OWORD *)a2 = v13;
          return v4;
        }
        *(_OWORD *)a2 = *(_OWORD *)lParam;
        if ( !(unsigned int)Feature_1100467514__private_IsEnabledDeviceUsage() )
        {
          return v4;
        }
LABEL_24:
        *(_QWORD *)a2 = 0LL;
        return v4;
      }
LABEL_18:
      v13 = *(_OWORD *)lParam;
      goto LABEL_15;
    }
  }
  *(_DWORD *)(lParam + 12) = 0;
  *(_DWORD *)(a3->lParam + 44) = 0;
  v18 = (_OWORD *)a3->lParam;
  *(_OWORD *)a2 = *v18;
  *((_OWORD *)a2 + 1) = v18[1];
  *((_OWORD *)a2 + 2) = v18[2];
  v19 = *((_DWORD *)a2 + 2);
  v20 = v19 & 0x1FFFF;
  if ( (unsigned int)Feature_3830611258__private_IsEnabledDeviceUsage() )
  {
    v21 = v20 < 0x400;
  }
  else
  {
    if ( v20 >= 0x400 )
    {
      return v4;
    }
    v21 = _bittest16(&MessageTable[(unsigned __int16)v19], 8u);
  }
  if ( v21 )
  {
    *((_QWORD *)a2 + 3) = 0LL;
  }
  return v4;
}
