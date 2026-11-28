/*
 * XREFs of ?Append@CComBSTR@ATL@@QEAAJPEBG@Z @ 0x180077450
 * Callers:
 *     ?_RetrieveDefaultVoiceInternal@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJAEBV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@PEBGPEAPEAG@Z @ 0x18007D99C (-_RetrieveDefaultVoiceInternal@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJAEBV-$vecto.c)
 *     ?_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18007DE84 (-_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18001647C (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     memcpy_s_0 @ 0x18001EBF4 (memcpy_s_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ATL::CComBSTR::Append(BSTR *this, const unsigned __int16 *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdi
  signed int v6; // eax
  __int64 v7; // r12
  signed int v8; // r15d
  BSTR v9; // r14
  errno_t v10; // eax
  errno_t v11; // eax

  v4 = 0;
  if ( a2 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a2[v5] );
  }
  else
  {
    LODWORD(v5) = 0;
  }
  if ( a2 && (!*this || (_DWORD)v5) )
  {
    v6 = SysStringLen(*this);
    v7 = v6;
    v8 = v6 + v5;
    if ( v6 + (int)v5 >= v6 )
    {
      v9 = SysAllocStringLen(0LL, v8);
      if ( v9 )
      {
        if ( SysStringLen(*this) )
        {
          v10 = memcpy_s_0(v9, 2LL * v8, *this, 2 * v7);
          if ( v10 )
          {
            if ( v10 == 12 )
              goto LABEL_24;
            if ( v10 == 22 || v10 == 34 )
              goto LABEL_26;
            if ( v10 != 80 )
              goto LABEL_25;
          }
        }
        v11 = memcpy_s_0(&v9[v7], 2LL * (int)v5, a2, 2LL * (int)v5);
        if ( !v11 )
        {
LABEL_22:
          v9[v8] = 0;
          SysFreeString(*this);
          *this = v9;
          return v4;
        }
        if ( v11 != 12 )
        {
          if ( v11 != 22 && v11 != 34 )
          {
            if ( v11 == 80 )
              goto LABEL_22;
LABEL_25:
            ATL::AtlThrowImpl(-2147467259);
          }
LABEL_26:
          ATL::AtlThrowImpl(-2147024809);
        }
LABEL_24:
        ATL::AtlThrowImpl(-2147024882);
      }
    }
    return (unsigned int)-2147024882;
  }
  return v4;
}
