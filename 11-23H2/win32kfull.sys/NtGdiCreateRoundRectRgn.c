/*
 * XREFs of NtGdiCreateRoundRectRgn
 * Callers:
 *     <none>
 * Callees:
 *     ??0EBOX@@QEAA@AEAVERECTL@@H@Z
 *     ?bRoundRect@@YAHAEAVEPATHOBJ@@AEAVEBOX@@JJ@Z
 *     ?hrgnAssociate@RGNOBJ@@QEAAPEAUHRGN__@@XZ
 *     __security_check_cookie
 */

struct HOBJ__ *__fastcall NtGdiCreateRoundRectRgn(unsigned int a1, unsigned int a2, int a3, int a4, int a5, int a6)
{
  unsigned int v11; // esi
  unsigned int v12; // edi
  unsigned int v13; // ebx
  struct HOBJ__ *v14; // rbx
  ULONG v15; // ecx
  struct OBJECT *v16; // [rsp+20h] [rbp-E0h] BYREF
  int v17; // [rsp+28h] [rbp-D8h]
  int v18; // [rsp+2Ch] [rbp-D4h]
  _BYTE v19[8]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v20; // [rsp+38h] [rbp-C8h]
  struct _POINTL v21[10]; // [rsp+B0h] [rbp-50h] BYREF

  PATHMEMOBJ::PATHMEMOBJ((__int64)v19);
  if ( !v20 )
  {
    EngSetLastError(8u);
    PATHMEMOBJ::~PATHMEMOBJ((__int64)v19);
    return 0LL;
  }
  v16 = (struct OBJECT *)__PAIR64__(a2, a1);
  v17 = a3;
  v18 = a4;
  if ( (a1 & 0xF8000000) != 0 && (a1 & 0xF8000000) != -134217728
    || (v11 = a4 & 0xF8000000) != 0 && v11 != -134217728
    || (v12 = a3 & 0xF8000000) != 0 && v12 != -134217728
    || (v13 = a2 & 0xF8000000) != 0 && v13 != -134217728 )
  {
    v15 = 87;
  }
  else
  {
    EBOX::EBOX((EBOX *)v21, (struct ERECTL *)&v16);
    if ( v21[0].x )
    {
      RGNMEMOBJ::RGNMEMOBJ((__int64)&v16);
      if ( v16 )
      {
        goto LABEL_12;
      }
    }
    else if ( (unsigned int)bRoundRect((struct EPATHOBJ *)v19, v21, a5, a6) )
    {
      if ( (unsigned int)EPATHOBJ::bFlatten((__int64)v19) )
      {
        v16 = 0LL;
        RGNMEMOBJ::vCreate((__int64)&v16, (__int64)v19, 1LL, 0LL);
        if ( v16 )
        {
          RGNOBJ::vTighten((__int64)&v16);
LABEL_12:
          v14 = RGNOBJ::hrgnAssociate(&v16);
          if ( !v14 )
          {
            RGNOBJ::vDeleteRGNOBJ((__int64)&v16);
          }
          goto LABEL_21;
        }
      }
    }
    v15 = 8;
  }
  EngSetLastError(v15);
  v14 = 0LL;
LABEL_21:
  PATHMEMOBJ::~PATHMEMOBJ((__int64)v19);
  return v14;
}
