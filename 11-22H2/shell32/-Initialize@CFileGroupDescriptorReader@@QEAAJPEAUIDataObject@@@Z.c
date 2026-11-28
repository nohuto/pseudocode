/*
 * XREFs of ?Initialize@CFileGroupDescriptorReader@@QEAAJPEAUIDataObject@@@Z @ 0x1805C3B9C
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x1805C2C68 (-DoCopy@CCopyThread@@QEAAJXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 *     memmove_0 @ 0x180168BD4 (memmove_0.c)
 *     ?_GetDataWithAspectFallback@CFileGroupDescriptorReader@@AEAAJPEAUIDataObject@@G@Z @ 0x1805C4698 (-_GetDataWithAspectFallback@CFileGroupDescriptorReader@@AEAAJPEAUIDataObject@@G@Z.c)
 */

__int64 __fastcall CFileGroupDescriptorReader::Initialize(HGLOBAL *this, struct IDataObject *a2)
{
  unsigned __int16 v4; // ax
  HGLOBAL *v5; // rsi
  LPVOID v6; // rax
  unsigned __int16 v7; // ax
  signed int DataWithAspectFallback; // ebx
  unsigned int v9; // r8d
  unsigned int *v10; // rcx
  unsigned int *v11; // rdx
  __int64 v12; // r9
  unsigned __int64 v13; // rdx
  unsigned int i; // ebp
  __int64 v15; // r14
  unsigned int *v16; // rsi
  unsigned int *v17; // rcx
  unsigned int j; // esi
  __int64 v19; // rbp
  const CHAR *v20; // rcx
  LPSTR v21; // rax
  char *v22; // rcx
  LPSTR v23; // rdx
  HGLOBAL v24; // rcx

  v4 = RegisterClipboardFormatW(L"FileGroupDescriptorW");
  if ( (int)CFileGroupDescriptorReader::_GetDataWithAspectFallback((CFileGroupDescriptorReader *)this, a2, v4) < 0 )
  {
    v7 = RegisterClipboardFormatW(L"FileGroupDescriptor");
    DataWithAspectFallback = CFileGroupDescriptorReader::_GetDataWithAspectFallback(
                               (CFileGroupDescriptorReader *)this,
                               a2,
                               v7);
    if ( DataWithAspectFallback < 0 )
      goto LABEL_32;
    v5 = this + 1;
    v6 = GlobalLock(this[1]);
    this[4] = v6;
  }
  else
  {
    v5 = this + 1;
    v6 = GlobalLock(this[1]);
    this[3] = v6;
  }
  if ( !v6 )
  {
    DataWithAspectFallback = ResultFromKnownLastError();
    if ( DataWithAspectFallback < 0 )
      goto LABEL_32;
  }
  v9 = GlobalSize(*v5);
  if ( v9 >= 4 )
  {
    v10 = (unsigned int *)this[3];
    v11 = v10;
    if ( !v10 )
      v11 = (unsigned int *)this[4];
    v12 = *v11;
    if ( (_DWORD)v12 )
    {
      v13 = v12 * (v10 != 0LL ? 592LL : 332LL);
      if ( v13 > 0xFFFFFFFF || (unsigned int)v13 >= 0xFFFFFFFC )
      {
        DataWithAspectFallback = -2147024362;
        goto LABEL_32;
      }
      if ( (int)v13 + 4 <= v9 )
      {
        DataWithAspectFallback = 0;
        if ( v10 )
        {
          for ( i = 0; i < *v10; v10 = (unsigned int *)this[3] )
          {
            v15 = 148LL * i;
            v16 = &v10[v15 + 19];
            if ( *(_WORD *)v16 == 47 )
              memmove_0(&v10[v15 + 19], (char *)v16 + 2, 0x206uLL);
            while ( *(_WORD *)v16 )
            {
              if ( *(_WORD *)v16 == 47 )
                *(_WORD *)v16 = 92;
              v16 = (unsigned int *)((char *)v16 + 2);
            }
            ++i;
            *(_WORD *)((char *)this[3] + v15 * 4 + 594) = 0;
          }
        }
        else
        {
          v17 = (unsigned int *)this[4];
          for ( j = 0; j < *v17; v17 = (unsigned int *)this[4] )
          {
            v19 = 332LL * j;
            v20 = (const CHAR *)&v17[(unsigned __int64)v19 / 4 + 19];
            if ( *v20 == 47 )
            {
              v21 = CharNextA(v20);
              v22 = (char *)this[4];
              v23 = &v22[v19 + 77];
              if ( v21 == v23 )
                memmove_0(&v22[v19 + 76], v23, 0x103uLL);
            }
            ++j;
            *((_BYTE *)this[4] + v19 + 335) = 0;
          }
        }
        return (unsigned int)DataWithAspectFallback;
      }
    }
  }
  DataWithAspectFallback = -2147221398;
LABEL_32:
  if ( *(_DWORD *)this == 1 )
  {
    v24 = this[1];
    if ( v24 )
      GlobalUnlock(v24);
  }
  ReleaseStgMedium((LPSTGMEDIUM)this);
  *(_OWORD *)this = 0LL;
  this[2] = 0LL;
  this[3] = 0LL;
  this[4] = 0LL;
  return (unsigned int)DataWithAspectFallback;
}
