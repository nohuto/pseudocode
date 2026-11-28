/*
 * XREFs of COpenWithMenu_CreateInstance @ 0x18009C020
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ??_GCOpenWithMenu@@MEAAPEAXI@Z @ 0x180420DFC (--_GCOpenWithMenu@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall COpenWithMenu_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  volatile signed __int32 *v6; // rax
  volatile signed __int32 *v7; // rbx

  *a3 = 0LL;
  v5 = -2147221232;
  if ( !a1 )
  {
    v5 = -2147024882;
    v6 = (volatile signed __int32 *)operator new(0x78uLL);
    v7 = v6;
    if ( v6 )
    {
      *((_QWORD *)v6 + 3) = 0LL;
      *((_DWORD *)v6 + 12) = 1;
      *(_QWORD *)v6 = &COpenWithMenu::`vftable'{for `IContextMenu3'};
      *((_QWORD *)v6 + 1) = &COpenWithMenu::`vftable'{for `IShellExtInit'};
      *((_QWORD *)v6 + 2) = &COpenWithMenu::`vftable'{for `CObjectWithSite'};
      *((_QWORD *)v6 + 4) = &COpenWithMenu::`vftable'{for `IServiceProvider'};
      *((_QWORD *)v6 + 5) = &COpenWithMenu::`vftable'{for `IOpenWithTypeOverride'};
      *((_QWORD *)v6 + 9) = 0LL;
      *((_QWORD *)v6 + 14) = 0LL;
      *((_QWORD *)v6 + 10) = 0LL;
      *((_QWORD *)v6 + 11) = 0LL;
      *((_QWORD *)v6 + 12) = 0LL;
      *((_QWORD *)v6 + 13) = 0LL;
      v5 = QISearch((void *)v6, &stru_180618990, a2, a3);
      if ( _InterlockedExchangeAdd(v7 + 12, 0xFFFFFFFF) == 1 )
        COpenWithMenu::`scalar deleting destructor'((COpenWithMenu *)v7, 1u);
    }
  }
  return v5;
}
