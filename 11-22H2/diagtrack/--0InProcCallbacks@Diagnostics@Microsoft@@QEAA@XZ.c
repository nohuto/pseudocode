/*
 * XREFs of ??0InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ @ 0x180199D44
 * Callers:
 *     ??0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180199E00 (--0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800441F0 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ??0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x180146F00 (--0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$CallbackContextBlob@P6AXPEAXKKK@Z@InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801679E0 (--0-$CallbackContextBlob@P6AXPEAXKKK@Z@InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::InProcCallbacks *__fastcall Microsoft::Diagnostics::InProcCallbacks::InProcCallbacks(
        Microsoft::Diagnostics::InProcCallbacks *this)
{
  Microsoft::Diagnostics::InProcCallbacks *result; // rax

  Microsoft::Diagnostics::TpSerialWork::TpSerialWork(this);
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 120));
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  Microsoft::Diagnostics::InProcCallbacks::CallbackContextBlob<void (*)(void *,unsigned long,unsigned long,unsigned long)>::CallbackContextBlob<void (*)(void *,unsigned long,unsigned long,unsigned long)>((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 216));
  Microsoft::Diagnostics::InProcCallbacks::CallbackContextBlob<void (*)(void *,unsigned long,unsigned long,unsigned long)>::CallbackContextBlob<void (*)(void *,unsigned long,unsigned long,unsigned long)>((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 312));
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 408));
  *((_QWORD *)this + 61) = 0LL;
  *((_QWORD *)this + 62) = 0LL;
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 504));
  *((_QWORD *)this + 73) = 0LL;
  *((_QWORD *)this + 74) = 0LL;
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 600));
  *((_QWORD *)this + 85) = 0LL;
  *((_QWORD *)this + 86) = 0LL;
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 696));
  *((_QWORD *)this + 97) = 0LL;
  result = this;
  *((_QWORD *)this + 98) = 0LL;
  return result;
}
