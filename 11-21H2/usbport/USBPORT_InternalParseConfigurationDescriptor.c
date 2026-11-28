/*
 * XREFs of USBPORT_InternalParseConfigurationDescriptor @ 0x1C0040A24
 * Callers:
 *     USBPORT_InitializeInterfaceInformation @ 0x1C00400A0 (USBPORT_InitializeInterfaceInformation.c)
 *     USBPORT_InternalOpenInterface @ 0x1C0040324 (USBPORT_InternalOpenInterface.c)
 * Callees:
 *     <none>
 */

unsigned __int8 *__fastcall USBPORT_InternalParseConfigurationDescriptor(
        unsigned __int8 *a1,
        char a2,
        char a3,
        _BYTE *a4)
{
  unsigned __int8 *result; // rax
  __int64 v8; // r11
  unsigned int v9; // ebx
  unsigned int v10; // edi
  __int64 v11; // rcx
  unsigned __int64 v12; // rsi
  unsigned __int8 *v13; // rcx
  unsigned __int8 *v14; // r8
  __int64 v15; // rdx
  unsigned __int8 *v16; // r11
  unsigned __int8 v17; // r10

  result = 0LL;
  if ( a4 )
    *a4 = 0;
  v8 = *a1;
  v9 = 0;
  v10 = 0;
  if ( (unsigned __int8)v8 >= 9u && a1[1] == 2 )
  {
    v11 = *((unsigned __int16 *)a1 + 1);
    if ( (unsigned int)v11 >= 9 )
    {
      v12 = (unsigned __int64)&a1[v11];
      v13 = &a1[v8];
      v14 = &a1[v8 + 2];
      if ( (unsigned __int64)v14 <= v12 )
      {
        do
        {
          v15 = *v13;
          v16 = &v13[v15];
          if ( (unsigned __int64)&v13[v15] > v12 || !(_BYTE)v15 )
            break;
          v17 = v13[1];
          if ( v17 == 4 )
          {
            if ( (unsigned __int8)v15 >= 9u )
            {
              if ( *v14 == a2 )
              {
                ++v9;
                if ( result )
                  goto LABEL_17;
                if ( v13[3] == a3 )
                  result = v13;
              }
              else if ( v9 )
              {
                break;
              }
            }
          }
          else if ( v17 == 5 && result )
          {
            if ( (unsigned __int8)v15 < 7u )
            {
              result = 0LL;
              goto LABEL_19;
            }
            ++v10;
          }
          v14 = v16 + 2;
          v13 += v15;
        }
        while ( (unsigned __int64)(v16 + 2) <= v12 );
        if ( !result )
          goto LABEL_19;
LABEL_17:
        if ( result[4] > v10 )
          result = 0LL;
LABEL_19:
        if ( v9 > 1 )
        {
          if ( a4 )
            *a4 = 1;
        }
      }
    }
  }
  return result;
}
