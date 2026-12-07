/*
 * XREFs of ??$MakeAndInitialize@VViewEventArgsForPropertyChanged@@V1@AEAY0BC@$$CBG@Details@WRL@Microsoft@@YAJPEAPEAVViewEventArgsForPropertyChanged@@AEAY0BC@$$CBG@Z
 * Callers:
 *     ??$MakeAndInitializeOrThrow@VViewEventArgsForPropertyChanged@@AEAY0BC@$$CBG@wil@@YA?AV?$ComPtr@VViewEventArgsForPropertyChanged@@@WRL@Microsoft@@AEAY0BC@$$CBG@Z
 * Callees:
 *     ??0ViewEventArgsForPropertyChanged@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VViewEventArgsForPropertyChanged@@@WRL@Microsoft@@QEAAXPEAVViewEventArgsForPropertyChanged@@@Z
 *     ?InternalRelease@?$ComPtr@VViewEventArgsForPropertyChanged@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@ViewEventArgsForPropertyChanged@@QEAAJPEBG@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ViewEventArgsForPropertyChanged,ViewEventArgsForPropertyChanged,unsigned short const (&)[18]>(
        ViewEventArgsForPropertyChanged **a1,
        const unsigned __int16 *a2)
{
  ViewEventArgsForPropertyChanged *v4; // rax
  ViewEventArgsForPropertyChanged *v5; // rax
  const unsigned __int16 *v6; // rdx
  ViewEventArgsForPropertyChanged *v7; // rbx
  volatile int *v8; // rdx
  int v9; // edi
  signed __int64 v10; // rax
  signed __int64 v11; // rtt
  ViewEventArgsForPropertyChanged *v13; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = (ViewEventArgsForPropertyChanged *)operator new(104LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = ViewEventArgsForPropertyChanged::ViewEventArgsForPropertyChanged(v4);
    v13 = 0LL;
    Microsoft::WRL::ComPtr<ViewEventArgsForPropertyChanged>::Attach((__int64 *)&v13, (__int64)v5);
    v6 = a2;
    v7 = v13;
    v9 = ViewEventArgsForPropertyChanged::RuntimeClassInitialize(v13, v6);
    if ( v9 >= 0 )
    {
      if ( v7 )
      {
        v10 = *((_QWORD *)v7 + 11);
        while ( v10 >= 0 )
        {
          if ( (_DWORD)v10 != 0x7FFFFFFF )
          {
            v11 = v10;
            v10 = _InterlockedCompareExchange64((volatile signed __int64 *)v7 + 11, v10 + 1, v10);
            if ( v11 != v10 )
            {
              continue;
            }
          }
          goto LABEL_8;
        }
        Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v10 + 16), v8);
LABEL_8:
        v7 = v13;
      }
      *a1 = v7;
      v9 = 0;
    }
    Microsoft::WRL::ComPtr<ViewEventArgsForPropertyChanged>::InternalRelease((__int64 *)&v13);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
