/*
 * XREFs of ?GreCreateColorSpace@@YAPEAUHCOLORSPACE__@@PEAU_LOGCOLORSPACEEXW@@@Z
 * Callers:
 *     bInitICM
 *     NtGdiCreateColorSpace
 * Callees:
 *     ??0HmgInsertObjectHelper@@QEAA@XZ
 *     ??1HmgInsertObjectHelper@@QEAA@XZ
 *     ?Insert@HmgInsertObjectHelper@@QEAAPEAUHOBJ__@@PEAVOBJECT@@_N1E@Z
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     AllocateObject
 *     EngSetLastError
 *     FreeObject
 *     HmgDecrementShareReferenceCountEx
 */

struct HOBJ__ *__fastcall GreCreateColorSpace(struct _LOGCOLORSPACEEXW *a1)
{
  struct HOBJ__ *v1; // rsi
  _QWORD *Object; // rdi
  _BYTE v5[56]; // [rsp+30h] [rbp-38h] BYREF

  v1 = 0LL;
  if ( *(_DWORD *)a1 == 1347637059 && *((_DWORD *)a1 + 1) == 1024 && *((_DWORD *)a1 + 2) == 588 )
  {
    Object = AllocateObject(616LL, 9u, 0);
    if ( Object )
    {
      HmgInsertObjectHelper::HmgInsertObjectHelper((HmgInsertObjectHelper *)v5);
      v1 = HmgInsertObjectHelper::Insert((HmgInsertObjectHelper *)v5, (struct OBJECT *)Object, 1u, 0, 9);
      if ( v1 )
      {
        *((_DWORD *)Object + 6) = *(_DWORD *)a1;
        *((_DWORD *)Object + 7) = *((_DWORD *)a1 + 1);
        *((_DWORD *)Object + 8) = *((_DWORD *)a1 + 2);
        *((_DWORD *)Object + 9) = *((_DWORD *)a1 + 3);
        *((_DWORD *)Object + 10) = *((_DWORD *)a1 + 4);
        *(_OWORD *)((char *)Object + 44) = *(_OWORD *)((char *)a1 + 20);
        *(_OWORD *)((char *)Object + 60) = *(_OWORD *)((char *)a1 + 36);
        *((_DWORD *)Object + 19) = *((_DWORD *)a1 + 13);
        *((_DWORD *)Object + 20) = *((_DWORD *)a1 + 14);
        *((_DWORD *)Object + 21) = *((_DWORD *)a1 + 15);
        *((_DWORD *)Object + 22) = *((_DWORD *)a1 + 16);
        RtlStringCchCopyW((unsigned __int16 *)Object + 46, 0x104uLL, (size_t *)((char *)a1 + 68));
        *((_DWORD *)Object + 153) = *((_DWORD *)a1 + 147);
        HmgDecrementShareReferenceCountEx((__int64)Object, 0LL);
      }
      else
      {
        FreeObject((__int64)Object, 9u);
      }
      HmgInsertObjectHelper::~HmgInsertObjectHelper((HmgInsertObjectHelper *)v5);
    }
    return v1;
  }
  else
  {
    EngSetLastError(0x57u);
    return 0LL;
  }
}
