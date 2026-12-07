/*
 * XREFs of ?vCleanupSurfaces@@YAXK@Z
 * Callers:
 *     ?GrepCloseCurrentProcess@@YAHXZ
 * Callees:
 *     ??0DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@@Z
 *     ??1DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ??1SURFREF@@QEAA@XZ
 *     ?bDeleteSurface@SURFREF@@QEAAHH@Z
 *     HmgNextOwned
 */

void __fastcall vCleanupSurfaces(int a1)
{
  unsigned int Owned; // ebx
  int v3; // eax
  _BYTE v4[32]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v5; // [rsp+40h] [rbp-18h]
  char v6; // [rsp+68h] [rbp+10h] BYREF
  HSURF v7; // [rsp+70h] [rbp+18h] BYREF

  v7 = 0LL;
  Owned = 0;
  while ( 1 )
  {
    Owned = HmgNextOwned(Owned, a1, (struct HOBJ__ **)&v7);
    if ( !Owned )
    {
      break;
    }
    if ( (BYTE2(v7) & 0x1F) == 5 )
    {
      DYNAMICMODECHANGESHARELOCK::DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v6);
      SURFREF::SURFREF((SURFREF *)v4, (struct HOBJ__ *)v7);
      if ( v5 )
      {
        v3 = *(_DWORD *)(v5 + 112);
        if ( v3 >= 0 || (v3 & 0x40000) != 0 )
        {
          SURFREF::bDeleteSurface((SURFREF *)v4);
        }
      }
      SURFREF::~SURFREF((SURFREF *)v4);
      DYNAMICMODECHANGESHARELOCK::~DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v6);
    }
  }
}
