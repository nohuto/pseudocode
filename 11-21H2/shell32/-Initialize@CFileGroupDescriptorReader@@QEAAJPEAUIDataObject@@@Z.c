/*
 * XREFs of ?Initialize@CFileGroupDescriptorReader@@QEAAJPEAUIDataObject@@@Z @ 0x1805289EC
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x180527B2C (-DoCopy@CCopyThread@@QEAAJXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     memmove_0 @ 0x180134717 (memmove_0.c)
 *     ?_GetDataWithAspectFallback@CFileGroupDescriptorReader@@AEAAJPEAUIDataObject@@G@Z @ 0x1805294BC (-_GetDataWithAspectFallback@CFileGroupDescriptorReader@@AEAAJPEAUIDataObject@@G@Z.c)
 */

__int64 __fastcall CFileGroupDescriptorReader::Initialize(HGLOBAL *this, struct IDataObject *a2)
{
  unsigned __int16 v4; // ax
  LPVOID v5; // rax
  signed int DataWithAspectFallback; // edi
  unsigned int v7; // r8d
  unsigned int *v8; // rcx
  unsigned int *v9; // rdx
  __int64 v10; // r9
  unsigned __int64 v11; // rdx
  unsigned int i; // ebp
  __int64 v13; // r14
  unsigned int *v14; // rsi
  __int16 v15; // ax
  unsigned __int16 v16; // ax
  unsigned int *v17; // r8
  unsigned int j; // esi
  __int64 v19; // rbp
  const CHAR *v20; // rcx
  LPSTR v21; // rax
  HGLOBAL v22; // rcx

  v4 = RegisterClipboardFormatW(L"FileGroupDescriptorW");
  if ( (int)CFileGroupDescriptorReader::_GetDataWithAspectFallback((CFileGroupDescriptorReader *)this, a2, v4) < 0 )
  {
    v16 = RegisterClipboardFormatW(L"FileGroupDescriptor");
    DataWithAspectFallback = CFileGroupDescriptorReader::_GetDataWithAspectFallback(
                               (CFileGroupDescriptorReader *)this,
                               a2,
                               v16);
    if ( DataWithAspectFallback < 0 )
      goto LABEL_33;
    v5 = GlobalLock(this[1]);
    this[4] = v5;
  }
  else
  {
    v5 = GlobalLock(this[1]);
    this[3] = v5;
  }
  if ( !v5 )
  {
    DataWithAspectFallback = ResultFromKnownLastError();
    if ( DataWithAspectFallback < 0 )
      goto LABEL_33;
  }
  v7 = GlobalSize(this[1]);
  if ( v7 < 4 )
    goto LABEL_32;
  v8 = (unsigned int *)this[3];
  v9 = v8;
  if ( !v8 )
    v9 = (unsigned int *)this[4];
  v10 = *v9;
  if ( !(_DWORD)v10 )
    goto LABEL_32;
  v11 = v10 * (v8 != 0LL ? 592LL : 332LL);
  if ( v11 > 0xFFFFFFFF || (unsigned int)v11 >= 0xFFFFFFFC )
  {
    DataWithAspectFallback = -2147024362;
    goto LABEL_33;
  }
  if ( (int)v11 + 4 > v7 )
  {
LABEL_32:
    DataWithAspectFallback = -2147221398;
LABEL_33:
    if ( *(_DWORD *)this == 1 )
    {
      v22 = this[1];
      if ( v22 )
        GlobalUnlock(v22);
    }
    ReleaseStgMedium((LPSTGMEDIUM)this);
    *(_OWORD *)this = 0LL;
    this[2] = 0LL;
    this[3] = 0LL;
    this[4] = 0LL;
    return (unsigned int)DataWithAspectFallback;
  }
  DataWithAspectFallback = 0;
  if ( v8 )
  {
    for ( i = 0; i < *v8; v8 = (unsigned int *)this[3] )
    {
      v13 = 148LL * i;
      v14 = &v8[v13 + 19];
      v15 = *(_WORD *)v14;
      if ( *(_WORD *)v14 == 47 )
      {
        memmove_0(&v8[v13 + 19], (char *)v14 + 2, 0x206uLL);
        goto LABEL_21;
      }
      while ( v15 )
      {
        if ( v15 == 47 )
          *(_WORD *)v14 = 92;
        v14 = (unsigned int *)((char *)v14 + 2);
LABEL_21:
        v15 = *(_WORD *)v14;
      }
      ++i;
      *(_WORD *)((char *)this[3] + v13 * 4 + 594) = 0;
    }
  }
  else
  {
    v17 = (unsigned int *)this[4];
    for ( j = 0; j < *v17; v17 = (unsigned int *)this[4] )
    {
      v19 = 83LL * j;
      v20 = (const CHAR *)&v17[v19 + 19];
      if ( *v20 == 47 )
      {
        v21 = CharNextA(v20);
        v17 = (unsigned int *)this[4];
        if ( v21 == (char *)&v17[v19 + 19] + 1 )
        {
          memmove_0(&v17[v19 + 19], (char *)&v17[v19 + 19] + 1, 0x103uLL);
          v17 = (unsigned int *)this[4];
        }
      }
      HIBYTE(v17[v19 + 83]) = 0;
      ++j;
    }
  }
  return (unsigned int)DataWithAspectFallback;
}
