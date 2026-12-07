/*
 * XREFs of AslpFileGetClrVersion
 * Callers:
 *     AslpFileGetClrVersionAttribute
 * Callees:
 *     AslLogCallPrintf
 *     AslpFileGetImageNtHeader
 *     AslpImageRvaToVa
 *     memcpy_0
 */

__int64 __fastcall AslpFileGetClrVersion(_BYTE *a1, __int64 a2)
{
  unsigned int *v4; // rdi
  int ImageNtHeader; // eax
  unsigned int v6; // ebx
  __int64 v7; // rbx
  __int64 v8; // rax
  const char *v9; // r9
  __int64 v10; // r8
  _DWORD *v11; // rax
  __int64 v12; // rbx
  __int64 v14; // [rsp+70h] [rbp+8h] BYREF
  unsigned int *v15; // [rsp+80h] [rbp+18h]
  __int64 v16; // [rsp+88h] [rbp+20h]

  v14 = 0LL;
  v4 = 0LL;
  v15 = 0LL;
  *a1 = 0;
  ImageNtHeader = AslpFileGetImageNtHeader(&v14, a2);
  v6 = ImageNtHeader;
  if ( ImageNtHeader >= 0 )
  {
    v7 = v14;
    if ( *(_WORD *)(v14 + 24) == 267 )
    {
      v4 = (unsigned int *)(v14 + 232);
    }
    else
    {
      if ( *(_WORD *)(v14 + 24) != 523 )
      {
LABEL_8:
        if ( !v4 || !*v4 || v4[1] < 0x48 )
        {
          return (unsigned int)-1073741701;
        }
        v8 = AslpImageRvaToVa(v14, a2 + 8, *v4);
        v16 = v8;
        if ( v8 )
        {
          if ( *(_WORD *)(v8 + 4) != 2 )
          {
            return (unsigned int)-1073741637;
          }
          v11 = (_DWORD *)AslpImageRvaToVa(v7, a2 + 8, *(_DWORD *)(v8 + 8));
          if ( v11 )
          {
            if ( *v11 != 1112167234 )
            {
              v6 = -1073741637;
              v9 = "Invalid COR20 Metadata signature encountered";
              v10 = 4306LL;
              goto LABEL_14;
            }
            v12 = (unsigned int)v11[3];
            if ( (unsigned __int64)(v12 - 1) <= 0xFE )
            {
              memcpy_0(a1, v11 + 4, (unsigned int)v12);
              a1[v12] = 0;
              return 0;
            }
            v9 = "CLR version string null or too long";
            v10 = 4318LL;
          }
          else
          {
            v9 = "Invalid COR20 Metadata virtual address encountered";
            v10 = 4296LL;
          }
        }
        else
        {
          v9 = "Invalid COM Descriptor virtual address encountered";
          v10 = 4276LL;
        }
        v6 = -1073741701;
LABEL_14:
        AslLogCallPrintf(1LL, (__int64)"AslpFileGetClrVersion", v10, (__int64)v9);
        return v6;
      }
      v4 = (unsigned int *)(v14 + 248);
    }
    v15 = v4;
    goto LABEL_8;
  }
  AslLogCallPrintf(
    1LL,
    (__int64)"AslpFileGetClrVersion",
    4247LL,
    (__int64)"AslpFileGetImageNtHeader failed [%x]",
    ImageNtHeader);
  return v6;
}
