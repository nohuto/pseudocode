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
  __int64 v3; // rcx
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF
  HPALETTE v5; // [rsp+40h] [rbp+18h] BYREF
  HSEMAPHORE v6; // [rsp+48h] [rbp+20h] BYREF

  v5 = 0LL;
  Owned = 0;
  while ( 1 )
  {
    Owned = HmgNextOwned(Owned, a1, (struct HOBJ__ **)&v5);
    if ( !Owned )
    {
      break;
    }
    if ( (BYTE2(v5) & 0x1F) == 8 )
    {
      v6 = *(HSEMAPHORE *)(*(_QWORD *)(SGDGetSessionState(v3) + 24) + 40LL);
      EngAcquireSemaphore(v6);
      EPALOBJ::EPALOBJ((EPALOBJ *)&v4, (struct HOBJ__ *)v5);
      if ( v4 )
      {
        XEPALOBJ::apalResetColorTable((XEPALOBJ *)&v4);
        if ( v4 )
        {
          HmgDecrementShareReferenceCountEx(v4, 0LL);
        }
      }
      SEMOBJ::vUnlock((SEMOBJ *)&v6);
    }
  }
}
