/*
 * XREFs of ?_GetPropertyKeysForTextFilter@CDefView@@AEAAJPEAPEAU_tagpropertykey@@PEAI@Z @ 0x18023CB5C
 * Callers:
 *     ?_UpdateTextFilter@CDefView@@AEAAXXZ @ 0x1800B6EF0 (-_UpdateTextFilter@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800722D0 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?GetColumnCount@CDefView@@UEAAJW4CM_ENUM_FLAGS@@PEAI@Z @ 0x180226A20 (-GetColumnCount@CDefView@@UEAAJW4CM_ENUM_FLAGS@@PEAI@Z.c)
 *     ?GetColumns@CDefView@@UEAAJW4CM_ENUM_FLAGS@@PEAU_tagpropertykey@@I@Z @ 0x180226B80 (-GetColumns@CDefView@@UEAAJW4CM_ENUM_FLAGS@@PEAU_tagpropertykey@@I@Z.c)
 *     ?_GetFullTextKey@CDefView@@AEAAXPEAU_tagpropertykey@@@Z @ 0x18023BF30 (-_GetFullTextKey@CDefView@@AEAAXPEAU_tagpropertykey@@@Z.c)
 */

__int64 __fastcall CDefView::_GetPropertyKeysForTextFilter(
        struct IUnknown **this,
        struct _tagpropertykey **a2,
        unsigned int *a3)
{
  CDefView *v3; // r13
  int ColumnCount; // ebx
  unsigned int v8; // esi
  DWORD pid; // r14d
  __int64 v10; // rdi
  __int64 v11; // rax
  unsigned int v12; // eax
  void *v13; // rcx
  SIZE_T v14; // rax
  unsigned __int64 v15; // kr00_8
  unsigned int v16; // r9d
  struct _tagpropertykey *v17; // rsi
  __int64 v18; // rdi
  __int64 v19; // rax
  HLOCAL hMem; // [rsp+20h] [rbp-30h] BYREF
  void *v22; // [rsp+28h] [rbp-28h] BYREF
  struct _tagpropertykey v23; // [rsp+30h] [rbp-20h] BYREF

  *a3 = 0;
  v3 = (CDefView *)(this + 2);
  *a2 = 0LL;
  ColumnCount = CDefView::GetColumnCount((CDefView *)(this + 2), 2u, (unsigned int *)&v22);
  if ( ColumnCount >= 0 )
  {
    v8 = (unsigned int)v22;
    CDefView::_GetFullTextKey(this, &v23);
    pid = v23.pid;
    v10 = *(_QWORD *)&v23.fmtid.Data1;
    if ( v23.pid )
      goto LABEL_7;
    v11 = *(_QWORD *)&v23.fmtid.Data1 - *(_QWORD *)&PKEY_Null.fmtid.Data1;
    if ( *(_QWORD *)&v23.fmtid.Data1 == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
      v11 = *(_QWORD *)v23.fmtid.Data4 - *(_QWORD *)PKEY_Null.fmtid.Data4;
    if ( v11 )
    {
LABEL_7:
      v12 = (_DWORD)v22 + 1;
      LODWORD(v22) = (_DWORD)v22 + 1;
    }
    else
    {
      v12 = (unsigned int)v22;
    }
    if ( v12 )
    {
      hMem = 0LL;
      v13 = (void *)v12;
      v15 = v12;
      v14 = 20LL * v12;
      if ( is_mul_ok(v15, 0x14uLL) )
      {
        ColumnCount = CTLocalAllocPolicy::Alloc(v13, 64, v14, &hMem);
        if ( ColumnCount >= 0 )
        {
          v16 = v8;
          v17 = (struct _tagpropertykey *)hMem;
          ColumnCount = CDefView::GetColumns(v3, 2u, (struct _tagpropertykey *)hMem, v16);
          if ( ColumnCount >= 0 )
          {
            if ( pid )
              goto LABEL_18;
            v18 = v10 - *(_QWORD *)&PKEY_Null.fmtid.Data1;
            if ( !v18 )
              v18 = *(_QWORD *)v23.fmtid.Data4 - *(_QWORD *)PKEY_Null.fmtid.Data4;
            if ( v18 )
            {
LABEL_18:
              v19 = (unsigned int)((_DWORD)v22 - 1);
              v17[v19].fmtid = v23.fmtid;
              v17[v19].pid = pid;
            }
            *a3 = (unsigned int)v22;
            *a2 = v17;
            v17 = 0LL;
          }
          LocalFree(v17);
        }
      }
      else
      {
        return (unsigned int)-2147024362;
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)ColumnCount;
}
