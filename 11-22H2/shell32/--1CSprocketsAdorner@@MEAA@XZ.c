/*
 * XREFs of ??1CSprocketsAdorner@@MEAA@XZ @ 0x18056FCA0
 * Callers:
 *     ??_GCSprocketsAdorner@@MEAAPEAXI@Z @ 0x18056FE90 (--_GCSprocketsAdorner@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??1CDropShadowAdorner@@MEAA@XZ @ 0x18056FC3C (--1CDropShadowAdorner@@MEAA@XZ.c)
 */

void __fastcall CSprocketsAdorner::~CSprocketsAdorner(CSprocketsAdorner *this)
{
  char *v2; // rdi
  __int64 v3; // rsi
  __int64 v4; // rbp
  void *v5; // rcx
  char *v6; // rdi
  void *v7; // rcx
  void *v8; // rcx

  *(_QWORD *)this = &CSprocketsAdorner::`vftable';
  if ( !RtlDllShutdownInProgress() )
  {
    v2 = (char *)this + 288;
    v3 = 5LL;
    v4 = 5LL;
    do
    {
      v5 = (void *)*((_QWORD *)v2 + 1);
      if ( v5 )
      {
        DeleteObject(v5);
        DeleteObject(*(HGDIOBJ *)v2);
      }
      v2 += 32;
      --v4;
    }
    while ( v4 );
    v6 = (char *)this + 448;
    do
    {
      v7 = (void *)*((_QWORD *)v6 + 1);
      if ( v7 )
      {
        DeleteObject(v7);
        DeleteObject(*(HGDIOBJ *)v6);
      }
      v6 += 32;
      --v3;
    }
    while ( v3 );
    DeleteDC(*((HDC *)this + 19));
    DeleteDC(*((HDC *)this + 18));
    v8 = (void *)*((_QWORD *)this + 16);
    if ( v8 )
      DeleteObject(v8);
  }
  CDropShadowAdorner::~CDropShadowAdorner((HGDIOBJ *)this + 20);
  CDropShadowAdorner::~CDropShadowAdorner((HGDIOBJ *)this);
}
