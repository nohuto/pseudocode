/*
 * XREFs of ?vRemoveRefPalettes@@YAXK@Z
 * Callers:
 *     ?GrepCloseCurrentProcess@@YAHXZ
 * Callees:
 *     ??0EPALOBJ@@QEAA@PEAUHPALETTE__@@@Z
 *     ?apalResetColorTable@XEPALOBJ@@QEAAXXZ
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 *     EngAcquireSemaphore
 *     HmgDecrementShareReferenceCountEx
 *     HmgNextOwned
 */

void __fastcall vRemoveRefPalettes(int a1)
{
  unsigned int Owned; // edi
  __int64 v3; // [rsp+38h] [rbp+10h] BYREF
  HPALETTE v4; // [rsp+40h] [rbp+18h] BYREF
  HSEMAPHORE v5; // [rsp+48h] [rbp+20h] BYREF

  v4 = 0LL;
  Owned = 0;
  while ( 1 )
  {
    Owned = HmgNextOwned(Owned, a1, (struct HOBJ__ **)&v4);
    if ( !Owned )
    {
      break;
    }
    if ( (BYTE2(v4) & 0x1F) == 8 )
    {
      v5 = *(HSEMAPHORE *)(*(_QWORD *)(SGDGetSessionState() + 24) + 40LL);
      EngAcquireSemaphore(v5);
      EPALOBJ::EPALOBJ((EPALOBJ *)&v3, (struct HOBJ__ *)v4);
      if ( v3 )
      {
        XEPALOBJ::apalResetColorTable((XEPALOBJ *)&v3);
        if ( v3 )
        {
          HmgDecrementShareReferenceCountEx(v3, 0LL);
        }
      }
      SEMOBJ::vUnlock((SEMOBJ *)&v5);
    }
  }
}
