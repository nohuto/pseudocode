/*
 * XREFs of ?_Initialize@CNewItemSubCommand@@AEAAJPEBDPEBGPEAUHBITMAP__@@_K@Z @ 0x1805E9F78
 * Callers:
 *     ?s_CreateInstance@CNewItemSubCommand@@SAJPEBDPEBGPEAUHBITMAP__@@_KAEBU_GUID@@PEAPEAX@Z @ 0x1805EAC08 (-s_CreateInstance@CNewItemSubCommand@@SAJPEBDPEBGPEAUHBITMAP__@@_KAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x1800D87EC (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 */

__int64 __fastcall CNewItemSubCommand::_Initialize(
        CNewItemSubCommand *this,
        const char *a2,
        const unsigned __int16 *a3,
        HBITMAP a4,
        unsigned __int64 a5)
{
  int v7; // edi
  char *v8; // r10
  HANDLE v9; // rsi
  void *v10; // rcx

  v7 = StringCchCopyA((char *)this + 556, 64LL, a2);
  if ( v7 >= 0 )
  {
    v7 = StringCchCopyW((char *)this + 36, 260LL, v8);
    if ( v7 >= 0 )
    {
      v9 = CopyImage(a4, 0, 0, 0, 0x2000u);
      if ( v9 )
      {
        v10 = (void *)*((_QWORD *)this + 78);
        *((_QWORD *)this + 78) = 0LL;
        if ( v10 )
          DeleteObject(v10);
        *((_QWORD *)this + 78) = v9;
      }
      *((_QWORD *)this + 79) = a5;
    }
  }
  return (unsigned int)v7;
}
