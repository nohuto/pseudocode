/*
 * XREFs of ?MakeITable@@YAHPEAEPEAURGBX@@H@Z
 * Callers:
 *     ?bGenColorXlate555@XEPALOBJ@@QEAAHXZ
 *     ?vInit256Rainbow@XEPALOBJ@@QEAAXXZ
 * Callees:
 *     ?inv_cmap@@YAXHPEAURGBX@@HPEAKPEAE@Z
 *     ?MakeITable256@@YAHPEAE@Z
 *     ?MakeITableMono@@YAHPEAE@Z
 *     ?MakeITableVGA@@YAHPEAE@Z
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 *     memmove
 */

__int64 __fastcall MakeITable(Gre::Base *a1, struct RGBX *a2, int a3)
{
  int v3; // r15d
  int v4; // edi
  unsigned __int8 *v6; // rbx
  unsigned __int8 *v7; // rsi
  unsigned int v9; // ebp
  __int64 v10; // r14
  struct Gre::Base::SESSION_GLOBALS *v11; // r12
  __int64 v12; // r10
  int v13; // r8d
  struct RGBX *v14; // r9
  const void *v15; // rdx
  unsigned int *v16; // rax
  __int64 v17; // r8
  unsigned int *v18; // r12
  __int64 v19; // [rsp+70h] [rbp+8h]
  __int64 v20; // [rsp+78h] [rbp+10h] BYREF

  v3 = 0;
  v4 = a3;
  v6 = (unsigned __int8 *)a1;
  v7 = (unsigned __int8 *)a1;
  if ( a2 )
  {
    v11 = Gre::Base::Globals(a1);
    v20 = *((_QWORD *)v11 + 5);
    GreAcquireSemaphore(v20);
    v9 = 1;
    v12 = *(_QWORD *)(SGDGetSessionState() + 32);
    v19 = v12;
    if ( v4 >= 20 )
    {
      v13 = 0;
      v14 = a2;
      do
      {
        if ( *(_DWORD *)v14 != *((_DWORD *)v11 + v13 % 20 + 964) )
        {
          break;
        }
        ++v13;
        v14 = (struct RGBX *)((char *)v14 + 4);
      }
      while ( v13 < v4 );
      if ( v13 == v4 )
      {
        v15 = *(const void **)(v12 + 19928);
        if ( v15 )
        {
          memmove(v6, v15, 0x8000uLL);
LABEL_30:
          SEMOBJ::vUnlock((SEMOBJ *)&v20);
          return v9;
        }
        v7 = (unsigned __int8 *)Win32AllocPool(0x8000LL, 1886221383LL);
        v4 = 20;
        if ( !v7 )
        {
          v7 = v6;
        }
      }
    }
    v16 = (unsigned int *)Win32AllocPool(0x20000LL, 1886221383LL);
    v18 = v16;
    if ( v16 )
    {
      inv_cmap(v4, a2, v17, v16, v7);
      Win32FreePool(v18);
      v3 = 1;
      if ( v7 != v6 )
      {
        memmove(v6, v7, 0x8000uLL);
        *(_QWORD *)(v19 + 19928) = v7;
      }
    }
    else if ( v7 != v6 )
    {
      Win32FreePool(v7);
    }
    v9 = v3;
    goto LABEL_30;
  }
  switch ( a3 )
  {
    case 2:
      return MakeITableMono((bool *)a1);
    case 16:
      return MakeITableVGA((unsigned __int8 *)a1);
    case 20:
      MakeITableVGA((unsigned __int8 *)a1);
      v9 = 1;
      v10 = 0x8000LL;
      do
      {
        if ( *v6 >= 8u )
        {
          *v6 -= 16;
        }
        ++v6;
        --v10;
      }
      while ( v10 );
      return v9;
    case 256:
      return MakeITable256((unsigned __int8 *)a1);
    default:
      return 0LL;
  }
}
