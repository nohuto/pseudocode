/*
 * XREFs of ?Save@RECOVERY_ENTRY@@QEAAJPEAUIStream@@@Z @ 0x1801AA95E
 * Callers:
 *     ?Save@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAJPEAUIStream@@@Z @ 0x1801AA8C8 (-Save@-$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     Stream_WriteStringW @ 0x1801A386E (Stream_WriteStringW.c)
 */

int __fastcall RECOVERY_ENTRY::Save(RECOVERY_ENTRY *this, IStream *pstm)
{
  int result; // eax
  char *v5; // rdx
  ULONG v6; // r8d

  result = IStream_Write(pstm, this, 2u);
  if ( result >= 0 )
  {
    if ( (*(_WORD *)this & 3) == 1 )
    {
      result = Stream_WriteStringW((__int64)pstm, *((_QWORD *)this + 1));
      if ( result >= 0 )
      {
        result = Stream_WriteStringW((__int64)pstm, *((_QWORD *)this + 3));
        if ( result >= 0 )
        {
          v5 = (char *)this + 16;
          v6 = 4;
          return IStream_Write(pstm, v5, v6);
        }
      }
    }
    else
    {
      if ( (*(_WORD *)this & 3) != 2 )
        return 0;
      result = IStream_WritePidl(pstm, *((LPCITEMIDLIST *)this + 1));
      if ( result >= 0 )
      {
        v5 = (char *)this + 18;
        v6 = 2;
        return IStream_Write(pstm, v5, v6);
      }
    }
  }
  return result;
}
