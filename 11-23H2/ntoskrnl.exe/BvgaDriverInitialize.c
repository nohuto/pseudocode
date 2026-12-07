/*
 * XREFs of BvgaDriverInitialize
 * Callers:
 *     InbvDriverInitialize
 * Callees:
 *     _strupr
 *     BvgaSaveResources
 *     FindBitmapResource
 *     strstr
 */

char __fastcall BvgaDriverInitialize(unsigned int a1, __int64 a2, unsigned int a3)
{
  unsigned int v6; // edi
  __int64 v7; // rbx
  PVOID BitmapResource; // rax
  char *v9; // rcx
  char *v10; // rax

  if ( BvgaBootDriverFullyInitialized == 1 )
  {
    return 1;
  }
  BootDriverLock = 0LL;
  if ( a1 == 1 && !BvgaDisplayState )
  {
    v9 = *(char **)(a2 + 216);
    if ( v9 )
    {
      v10 = strupr(v9);
      if ( v10 )
      {
        strstr(v10, "BOOTLOGO");
      }
    }
  }
  BvgaBootDriverInstalled = VidInitialize(a1);
  if ( BvgaBootDriverInstalled )
  {
    if ( a1 != 1 )
    {
      return BvgaBootDriverInstalled;
    }
    BvgaBootDriverFullyInitialized = 1;
    v6 = 1;
    ResourceCount = a3;
    if ( a3 > 7 )
    {
      ResourceCount = 7;
    }
    else if ( !a3 )
    {
LABEL_9:
      BvgaSaveResources();
      BvgaProgressState = 0;
      dword_140C5F134 = 10000;
      dword_140C5F138 = 100;
      return BvgaBootDriverInstalled;
    }
    do
    {
      v7 = v6 - 1;
      BitmapResource = FindBitmapResource(v6++, &ResourceSize[v7]);
      ResourceList[v7] = (__int64)BitmapResource;
    }
    while ( v6 <= ResourceCount );
    goto LABEL_9;
  }
  return 0;
}
