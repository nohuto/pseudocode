/*
 * XREFs of IoGetSiloParameters
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PIO_FOEXT_SILO_PARAMETERS IoGetSiloParameters(PFILE_OBJECT FileObject)
{
  PIO_FOEXT_SILO_PARAMETERS *FileObjectExtension; // rax

  FileObjectExtension = (PIO_FOEXT_SILO_PARAMETERS *)FileObject->FileObjectExtension;
  if ( !FileObjectExtension || FileObjectExtension == IopRevocationExtension )
  {
    return 0LL;
  }
  else
  {
    return FileObjectExtension[8];
  }
}
